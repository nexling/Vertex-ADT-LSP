#include "validate.h"

#include "concat_whitespace.h"
#include "parallel_tasks.h"
#include "substring_index.h"
#include "text_util.h"
#include "validate_profile.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <mutex>
#include <unordered_set>
#include <utility>
#include <variant>

namespace vertexadt {
namespace {

// VERTEX_ADT_TIME_FAMILIES=1: one stderr line per validation with each
// phase's wall time in microseconds, for measuring the post-loop families.
bool familyTimingEnabled()
{
  static const bool enabled = [] {
#ifdef _MSC_VER
    char* value = nullptr;
    std::size_t size = 0;
    const bool set = _dupenv_s(&value, &size, "VERTEX_ADT_TIME_FAMILIES") == 0 && value
      && value[0] != '\0' && value[0] != '0';
    std::free(value);
    return set;
#else
    const char* value = std::getenv("VERTEX_ADT_TIME_FAMILIES");
    return value && value[0] != '\0' && value[0] != '0';
#endif
  }();
  return enabled;
}

class FamilyTimer
{
public:
  explicit FamilyTimer(const std::string& uri)
    : enabled_(familyTimingEnabled())
  {
    if (enabled_)
    {
      line_ = "family-times\t" + uri;
      start_ = last_ = std::chrono::steady_clock::now();
    }
  }

  // Time since the previous mark (or construction), recorded under `name`.
  void mark(const char* name)
  {
    if (!enabled_)
    {
      return;
    }
    const auto now = std::chrono::steady_clock::now();
    line_ += "\t";
    line_ += name;
    line_ += "=";
    line_ += std::to_string(std::chrono::duration_cast<std::chrono::microseconds>(now - last_).count());
    last_ = now;
  }

  void flush()
  {
    if (!enabled_)
    {
      return;
    }
    mark("tail");
    line_ += "\ttotal=";
    line_ += std::to_string(
      std::chrono::duration_cast<std::chrono::microseconds>(last_ - start_).count());
    line_ += "\n";
    std::fputs(line_.c_str(), stderr);
    std::fflush(stderr);
  }

private:
  bool enabled_ = false;
  std::string line_;
  std::chrono::steady_clock::time_point start_;
  std::chrono::steady_clock::time_point last_;
};


struct NodebugRange
{
  int start = 0;
  int end = 0;
};

bool skipSharedPerLine(ValidateContext& ctx, PerLineState& line)
{
  if (isSharedPerLineSkip(line.raw))
  {
    return true;
  }

  line.stripped = withoutValidationComment(line.raw);
  line.trimmed = trim(line.stripped);
  const auto bang = findInlineBangCommentIndex(line.stripped);
  line.codeLine = bang < 0 ? line.stripped : line.stripped.substr(0, static_cast<std::size_t>(bang));
  line.indentation = -1;
  for (std::size_t i = 0; i < line.stripped.size(); ++i)
  {
    const auto ch = static_cast<unsigned char>(line.stripped[i]);
    if (ch != ' ' && ch != '\t' && ch != '\r')
    {
      line.indentation = static_cast<int>(i);
      break;
    }
  }

  if (lineInVerificationIgnoredSection(line.index, ctx.prep->sections))
  {
    if (!ctx.atCap())
    {
      silentIfLoopIndentStackUpdate(ctx, line);
    }
    return true;
  }
  return false;
}

// Each family call is its own profile scope (validate_profile.h).
#define VERTEX_PER_LINE(family)          \
  {                                      \
    VERTEX_PROFILE_SCOPE("line:" #family); \
    family(ctx, line);                   \
  }

// A family that runs after the per-line pass, in output order.
struct PostLoopFamily
{
  const char* name; // the VERTEX_ADT_TIME_FAMILIES mark
  void (*run)(ValidateContext&);
  bool ignoreCap;
  // Reads the if/loop/indent stacks the per-line pass leaves behind.
  bool readsIfLoop = false;
  // Often slow: started first when the families run in parallel.
  bool slow = false;
  // Reads more of the prep than the snapshot, lines and sections. The others
  // run while the prep is still being built.
  bool needsFullPrep = false;
};

#define VERTEX_FAMILY(family)              \
  [](ValidateContext& ctx) {               \
    VERTEX_PROFILE_SCOPE("post:" #family); \
    family(ctx);                           \
  }

constexpr PostLoopFamily kPostLoopFamilies[] = {
  {"bracketBalance", VERTEX_FAMILY(familyBracketBalance), false},
  {"leftoverIf", VERTEX_FAMILY(familyLeftoverIf), true, true},
  {"leftoverLoop", VERTEX_FAMILY(familyLeftoverLoop), true, true},
  {"leftoverIndent", VERTEX_FAMILY(familyLeftoverIndent), true, true},
  {"unusedVariables", VERTEX_FAMILY(familyUnusedVariables), false, false, true},
  {"callParamCount", VERTEX_FAMILY(familyCallParamCount), false, false, true},
  {"crossCallTypes", VERTEX_FAMILY(familyCrossCallTypes), false, false, true, true},
  {"unknownSection", VERTEX_FAMILY(familyUnknownSection), false},
  {"includedFromNotFound", VERTEX_FAMILY(familyIncludedFromNotFound), true},
  {"unclosedResources", VERTEX_FAMILY(familyUnclosedResources), false, false, true},
  {"infiniteLoops", VERTEX_FAMILY(familyInfiniteLoops), false, false, true},
  {"iteratorTypes", VERTEX_FAMILY(familyIteratorTypes), false},
  {"inFileDeclarationDuplicates", VERTEX_FAMILY(familyInFileDeclarationDuplicates), true, false, false, true},
  {"redeclaration", VERTEX_FAMILY(familyRedeclaration), false, false, false, true},
  {"localSlotsManifest", VERTEX_FAMILY(familyLocalSlotsManifest), false},
  {"calleeCommonRequirements", VERTEX_FAMILY(familyCalleeCommonRequirements), false},
  {"crossFileDeclarationConflicts", VERTEX_FAMILY(familyCrossFileDeclarationConflicts), false},
  {"localSlotNameConflicts", VERTEX_FAMILY(familyLocalSlotNameConflicts), false},
  {"calleeLocalNaming", VERTEX_FAMILY(familyCalleeLocalNaming), false},
  {"jointSection", VERTEX_FAMILY(familyJointSection), false},
  {"concatWhitespace", VERTEX_FAMILY(familyConcatWhitespace), false},
  {"substringIndex", VERTEX_FAMILY(familySubstringIndex), false},
};
#undef VERTEX_FAMILY

void familyPerLine(ValidateContext& ctx)
{
  VERTEX_PROFILE_SCOPE("perLine");
  PerLineState line;
  for (int i = 0; i < static_cast<int>(ctx.prep->lines.size()); ++i)
  {
    ctx.pollCancel();
    line = {};
    line.index = i;
    line.raw = ctx.prep->lines[static_cast<std::size_t>(i)];
    if (skipSharedPerLine(ctx, line))
    {
      continue;
    }
    // Spec: the loop continues at cap; inline checks and stack updates stop.
    if (ctx.atCap())
    {
      continue;
    }
    VERTEX_PER_LINE(familyLeadingDigit);
    VERTEX_PER_LINE(familyIfLogicalAndMatching);
    VERTEX_PER_LINE(familyUsedBeforeDeclaration);
    VERTEX_PER_LINE(familyEqualsAngle);
    VERTEX_PER_LINE(familyCommandSyntax);
    VERTEX_PER_LINE(familyIndentLine);
  }
}

void runPostLoop(ValidateContext& ctx, const PostLoopFamily& family)
{
  ctx.pollCancel();
  if (!family.ignoreCap && ctx.atCap())
  {
    return;
  }
  family.run(ctx);
}

// Shorter files finish in a few milliseconds on one thread.
constexpr std::size_t kParallelMinLines = 400;

// Files whose last pass reached the problem cap: they start serial.
class CappedFiles
{
public:
  [[nodiscard]] bool contains(const std::string& uri)
  {
    const auto lock = std::lock_guard(mutex_);
    return uris_.contains(uri);
  }
  void set(const std::string& uri, bool capped)
  {
    const auto lock = std::lock_guard(mutex_);
    if (!capped)
    {
      uris_.erase(uri);
      return;
    }
    if (uris_.size() >= 1024)
    {
      uris_.clear();
    }
    uris_.insert(uri);
  }

private:
  std::mutex mutex_;
  std::unordered_set<std::string> uris_;
};

CappedFiles& cappedFiles()
{
  static CappedFiles files;
  return files;
}

// A diagnostic and its place in the serial output.
struct OrderedDiagnostic
{
  std::uint64_t order = 0;
  lsp::Diagnostic diagnostic;
};

// Places in serial order: vector-to-value, then each line's families, then
// the post-loop families.
constexpr std::uint64_t kLineFamilies = 8;
constexpr std::uint64_t kPostLoopOrder = std::uint64_t{1} << 48;
constexpr std::uint64_t lineOrder(int line, std::uint64_t family)
{
  return 1 + static_cast<std::uint64_t>(line) * kLineFamilies + family;
}

struct CapReached
{
};

// One task's context copy and what it reported.
class FamilyRecorder
{
public:
  FamilyRecorder(const ValidateContext& shared, std::atomic<int>& problems)
    : ctx(shared)
    , problems_(problems)
  {
    ctx.throwIfCanceled = throttledCheck(shared.throwIfCanceled);
  }

  template <class Family>
  void run(std::uint64_t order, Family&& family)
  {
    const auto problemsBefore = ctx.problems;
    family(ctx);
    for (auto& diagnostic : ctx.diagnostics)
    {
      out.push_back(OrderedDiagnostic{.order = order, .diagnostic = std::move(diagnostic)});
    }
    ctx.diagnostics.clear();
    if (const auto added = ctx.problems - problemsBefore;
        added != 0 && problems_.fetch_add(added) + added >= ctx.settings.maxNumberOfProblems)
    {
      throw CapReached{};
    }
  }

  ValidateContext ctx;
  std::vector<OrderedDiagnostic> out;

private:
  std::atomic<int>& problems_;
};

// Every family side by side, on copies of `ctx`: first the text-only ones next
// to `buildPrep`, on `textPrep` (docs/adr/0037-*), then those that read the
// whole prep. Sets `ctx.prep` to the built prep; what `buildPrep` throws goes
// to the caller. False when the problem cap was reached or a family threw:
// which problems are kept then depends on the serial order, so the caller
// starts over with the serial pass. Below the cap no family can see the
// difference (docs/adr/0035-*).
bool runFamiliesParallel(
  ValidateContext& ctx,
  const std::shared_ptr<const DocumentPrep>& textPrep,
  const PrepProvider& buildPrep)
{
  ctx.prep = textPrep;
  std::atomic<int> problems{0};
  std::atomic<bool> familyFailed{false};
  std::shared_ptr<const DocumentPrep> fullPrep;
  const auto lineCount = static_cast<int>(ctx.prep->lines.size());
  std::vector<std::vector<OrderedDiagnostic>> outputs;
  std::vector<ParallelTask> tasks;
  const auto ranges = parallelRanges(ctx.prep->lines.size(), kParallelMinLines);
  outputs.resize(std::size(kPostLoopFamilies) + ranges.size() + 2);
  std::size_t slot = 0;
  const auto addTask = [&](auto body) {
    auto& output = outputs[slot++];
    tasks.push_back([&ctx, &problems, &familyFailed, &output, body]() {
      if (familyFailed)
      {
        return;
      }
      try
      {
        FamilyRecorder recorder(ctx, problems);
        body(recorder);
        output = std::move(recorder.out);
      }
      catch (...)
      {
        familyFailed = true;
      }
    });
  };
  const auto addPostLoop = [&](std::size_t index) {
    addTask([index](FamilyRecorder& recorder) {
      recorder.ctx.pollCancel();
      recorder.run(kPostLoopOrder + index, kPostLoopFamilies[index].run);
    });
  };

  tasks.push_back([&]() { fullPrep = buildPrep(); });
  // The families that carry state from line to line, and those that report
  // what is left of it.
  addTask([lineCount](FamilyRecorder& recorder) {
    auto& own = recorder.ctx;
    PerLineState line;
    for (int i = 0; i < lineCount; ++i)
    {
      own.pollCancel();
      line = {};
      line.index = i;
      line.raw = own.prep->lines[static_cast<std::size_t>(i)];
      if (skipSharedPerLine(own, line))
      {
        continue;
      }
      recorder.run(lineOrder(i, 1), [&](ValidateContext& c) { familyIfLogicalAndMatching(c, line); });
      recorder.run(lineOrder(i, 5), [&](ValidateContext& c) { familyIndentLine(c, line); });
    }
    for (std::size_t f = 0; f < std::size(kPostLoopFamilies); ++f)
    {
      if (kPostLoopFamilies[f].readsIfLoop)
      {
        recorder.run(kPostLoopOrder + f, kPostLoopFamilies[f].run);
      }
    }
  });
  const auto addFamilies = [&](bool needsFullPrep) {
    for (const bool slow : {true, false})
    {
      for (std::size_t f = 0; f < std::size(kPostLoopFamilies); ++f)
      {
        const auto& family = kPostLoopFamilies[f];
        if (family.slow == slow && !family.readsIfLoop && family.needsFullPrep == needsFullPrep)
        {
          addPostLoop(f);
        }
      }
    }
  };
  addFamilies(false);
  // The prep and the tokens request need helpers of their own meanwhile.
  runParallel(std::exchange(tasks, {}), std::max<std::size_t>(parallelWidth() * 2 / 3, 1));
  ctx.prep = fullPrep;
  if (familyFailed)
  {
    return false;
  }

  // The families that look at one line (or a shared table) at a time.
  for (const auto& range : ranges)
  {
    addTask([range](FamilyRecorder& recorder) {
      auto& own = recorder.ctx;
      PerLineState line;
      for (auto i = static_cast<int>(range.begin); i < static_cast<int>(range.end); ++i)
      {
        own.pollCancel();
        line = {};
        line.index = i;
        line.raw = own.prep->lines[static_cast<std::size_t>(i)];
        if (skipSharedPerLine(own, line))
        {
          continue;
        }
        recorder.run(lineOrder(i, 0), [&](ValidateContext& c) { familyLeadingDigit(c, line); });
        recorder.run(lineOrder(i, 2), [&](ValidateContext& c) { familyUsedBeforeDeclaration(c, line); });
        recorder.run(lineOrder(i, 3), [&](ValidateContext& c) { familyEqualsAngle(c, line); });
        recorder.run(lineOrder(i, 4), [&](ValidateContext& c) { familyCommandSyntax(c, line); });
      }
    });
  }
  addTask([](FamilyRecorder& recorder) { recorder.run(0, familyVectorToValue); });
  addFamilies(true);
  runParallel(std::move(tasks));
  if (familyFailed)
  {
    return false;
  }

  std::vector<OrderedDiagnostic> all;
  for (auto& output : outputs)
  {
    std::move(output.begin(), output.end(), std::back_inserter(all));
  }
  std::stable_sort(all.begin(), all.end(), [](const OrderedDiagnostic& a, const OrderedDiagnostic& b) {
    return a.order < b.order;
  });
  ctx.diagnostics.reserve(all.size());
  for (auto& item : all)
  {
    ctx.diagnostics.push_back(std::move(item.diagnostic));
  }
  ctx.problems = problems;
  return true;
}

void runFamiliesSerial(ValidateContext& ctx, FamilyTimer& timer)
{
  familyVectorToValue(ctx);
  timer.mark("vectorToValue");
  familyPerLine(ctx);
  timer.mark("perLine");
  for (const auto& family : kPostLoopFamilies)
  {
    runPostLoop(ctx, family);
    timer.mark(family.name);
  }
}

auto diagnosticMessage(const lsp::Diagnostic& diagnostic) -> std::string
{
  if (const auto* text = std::get_if<std::string>(&diagnostic.message))
  {
    return *text;
  }
  if (const auto* markup = std::get_if<lsp::MarkupContent>(&diagnostic.message))
  {
    return markup->value;
  }
  return {};
}

auto nodebugRanges(const std::vector<std::string_view>& lines) -> std::vector<NodebugRange>
{
  std::vector<NodebugRange> ranges;
  int activeStart = -1;
  for (int i = 0; i < static_cast<int>(lines.size()); ++i)
  {
    const auto line = lines[static_cast<std::size_t>(i)];
    const auto hasStart = line.find("@nodebugstart") != std::string_view::npos;
    const auto hasEnd = line.find("@nodebugend") != std::string_view::npos;
    if (hasStart && activeStart == -1)
    {
      activeStart = i;
    }
    else if (hasEnd)
    {
      if (activeStart != -1)
      {
        ranges.push_back(NodebugRange{.start = activeStart, .end = i});
        activeStart = -1;
      }
    }
    else if (hasStart && activeStart != -1)
    {
      activeStart = i;
    }
  }
  return ranges;
}

bool inNodebug(int line, const std::vector<NodebugRange>& ranges)
{
  for (const auto& range : ranges)
  {
    if (line >= range.start && line <= range.end)
    {
      return true;
    }
  }
  return false;
}

void postFilter(ValidateContext& ctx)
{
  const auto ranges = nodebugRanges(ctx.prep->lines);
  std::vector<lsp::Diagnostic> kept;
  std::unordered_set<std::string> seen;
  kept.reserve(ctx.diagnostics.size());
  for (auto& diagnostic : ctx.diagnostics)
  {
    const auto line = static_cast<int>(diagnostic.range.start.line);
    if (lineInVerificationIgnoredSection(line, ctx.prep->sections))
    {
      continue;
    }
    if (inNodebug(line, ranges))
    {
      continue;
    }
    auto key = diagnosticMessage(diagnostic) + std::to_string(line);
    // One concat-whitespace diagnostic per `&`, and one substring diagnostic
    // per index, so several share a line.
    const auto* code = diagnostic.code ? std::get_if<std::string>(&*diagnostic.code) : nullptr;
    if (code && (*code == kConcatWhitespaceCode || isSubstringCode(*code)))
    {
      key += ":" + std::to_string(diagnostic.range.start.character);
    }
    if (!seen.insert(key).second)
    {
      continue;
    }
    kept.push_back(std::move(diagnostic));
  }
  ctx.diagnostics = std::move(kept);
}

} // namespace

auto typeWriteAt(
  const TypeTimeline& types,
  std::string_view name,
  int line,
  int column,
  std::string_view section) -> const TypeWrite*
{
  const TypeWrite* closest = nullptr;
  const auto consider = [&](const TypeWrite& write) {
    if (write.name != name || write.section != section)
    {
      return;
    }
    const bool visible = write.line < line
      || (write.line == line && (write.column < 0 || (column >= 0 && write.column == column)));
    if (visible && (!closest || write.line >= closest->line))
    {
      closest = &write;
    }
  };
  if (!types.byName.empty())
  {
    if (const auto it = types.byName.find(std::string(name)); it != types.byName.end())
    {
      for (const auto index : it->second)
      {
        consider(types.writes[index]);
      }
    }
    return closest;
  }
  for (const auto& write : types.writes)
  {
    consider(write);
  }
  return closest;
}

bool ValidateContext::atCap() const
{
  return problems >= settings.maxNumberOfProblems;
}

void ValidateContext::pollCancel() const
{
  if (throwIfCanceled)
  {
    throwIfCanceled();
  }
}

void ValidateContext::append(
  lsp::Diagnostic diagnostic,
  bool ignoreCap,
  bool bumpProblems)
{
  if (!ignoreCap && atCap())
  {
    return;
  }
  diagnostics.push_back(std::move(diagnostic));
  if (bumpProblems)
  {
    ++problems;
  }
}

auto buildDocumentPrep(
  Snapshot snapshot,
  const ValidateSettings& settings,
  const ValidateStores& stores,
  const std::function<void()>& throwIfCanceled,
  const CrossCallInjection* injection) -> std::shared_ptr<const DocumentPrep>
{
  auto prep = std::make_shared<DocumentPrep>();
  ValidateContext ctx;
  ctx.prep = prep;
  ctx.buildingTypes = &prep->types;
  ctx.settings = settings;
  ctx.stores = stores;
  ctx.throwIfCanceled = throwIfCanceled;

  ctx.pollCancel();
  prep->snapshot = std::move(snapshot);
  prep->strictModeEnabled = settings.strictModeEnabled;
  prep->lines = splitLines(prep->snapshot.text);
  prep->sections = parseFileSections(prep->lines);

  // The three steps read the text and the stores, not each other.
  const auto fillLive = [&]() {
    const auto& own = prep->snapshot;
    prep->live = stores.live
      ? stores.live
      : stores.extracts
      ? stores.extracts->liveFor(own.uri, own.version, own.text)
      : std::make_shared<const VariableExtract>(fillLiveBufferExtract(own.text));
  };
  const auto fillNeighborhood = [&]() {
    const auto state = stores.extracts
      ? stores.extracts->neighborhoodState(prep->snapshot.uri)
      : NeighborhoodState{};
    if (stores.extracts && !state.dirty)
    {
      prep->neighborhoodGeneration = state.generation;
      if (state.extract)
      {
        prep->neighborhood = *state.extract;
      }
    }
    else if (stores.layout && stores.textForPath)
    {
      prep->neighborhood = fillIncludeNeighborhoodExtract(
        prep->snapshot.text,
        pathFromUri(prep->snapshot.uri),
        *stores.layout,
        stores.index,
        settings.inferIncludedFrom,
        stores.textForPath);
      if (stores.extracts)
      {
        prep->neighborhoodGeneration =
          stores.extracts->putNeighborhood(prep->snapshot.uri, prep->neighborhood);
      }
    }
    else
    {
      prep->neighborhoodGeneration = state.generation;
    }
  };

  const bool withCrossCall = !injection && stores.crossCall && stores.layout;
  const auto path = pathFromUri(prep->snapshot.uri);
  const CrossCallEnvironment env{
    .layout = stores.layout,
    .index = stores.index,
    .textForPath = stores.textForPath,
    .includedParents = stores.includedParents,
    .strictModeEnabled = settings.strictModeEnabled,
    .pollCancel = throwIfCanceled,
  };
  CrossCallAnalysis analysis;
  std::vector<ParallelTask> steps{fillLive, fillNeighborhood};
  if (withCrossCall)
  {
    steps.push_back([&]() {
      analysis = stores.crossCall->analyze(path, prep->snapshot.text, env, false);
    });
  }
  const bool parallel = prep->lines.size() >= kParallelMinLines;
  const auto runSteps = [parallel](std::vector<ParallelTask> list) {
    if (parallel)
    {
      runParallel(std::move(list));
      return;
    }
    for (const auto& step : list)
    {
      step();
    }
  };
  runSteps(std::move(steps));

  const auto indexByName = [](TypeTimeline& types) {
    types.byName.clear();
    for (std::size_t i = 0; i < types.writes.size(); ++i)
    {
      types.byName[types.writes[i].name].push_back(i);
    }
  };
  const auto collect = [&](const CrossCallInjection* with) {
    ctx.injection = with;
    if (analysis.sameInjectionPrep)
    {
      prep->types = analysis.sameInjectionPrep->types;
    }
    else
    {
      collectTypeTimeline(ctx);
    }
    ctx.injection = nullptr;
    indexByName(prep->types);
  };

  if (!withCrossCall)
  {
    collect(injection);
    return prep;
  }

  // The same text, extracts and settings with parameter writes only: what
  // callees read for this file's arguments (cross_call_types.h commit).
  const ParamsOnlyPrep paramsOnly = [&](const CrossCallInjection& paramsInjection) {
    auto paramsPrep = std::make_shared<DocumentPrep>();
    paramsPrep->snapshot = prep->snapshot;
    paramsPrep->lines = splitLines(paramsPrep->snapshot.text);
    paramsPrep->sections = prep->sections;
    paramsPrep->live = prep->live;
    paramsPrep->neighborhood = prep->neighborhood;
    paramsPrep->neighborhoodGeneration = prep->neighborhoodGeneration;
    paramsPrep->strictModeEnabled = prep->strictModeEnabled;
    ValidateContext paramsCtx;
    paramsCtx.prep = paramsPrep;
    paramsCtx.buildingTypes = &paramsPrep->types;
    paramsCtx.settings = settings;
    paramsCtx.stores = stores;
    paramsCtx.throwIfCanceled = throwIfCanceled;
    paramsCtx.injection = &paramsInjection;
    collectTypeTimeline(paramsCtx);
    paramsCtx.injection = nullptr;
    indexByName(paramsPrep->types);
    return std::shared_ptr<const DocumentPrep>(std::move(paramsPrep));
  };
  for (const bool forceWalk : {false, true})
  {
    if (forceWalk)
    {
      analysis = stores.crossCall->analyze(path, prep->snapshot.text, env, true);
    }
    prep->crossCall = analysis.report;
    bool committed = false;
    const auto collectFinal = [&]() { collect(&analysis.injection); };
    const auto commit = [&]() {
      committed = stores.crossCall->commit(path, analysis, *prep, paramsOnly);
    };
    if (commitReadsFinalPrep(analysis))
    {
      collectFinal();
      commit();
    }
    else
    {
      runSteps({collectFinal, commit});
    }
    // A reused analysis whose argument types moved walks again
    // (docs/adr/0032-cross-call-analysis-reuse.md).
    if (committed || !analysis.reused)
    {
      break;
    }
  }
  return prep;
}

auto fullDocumentValidate(
  ValidateContext ctx,
  const Snapshot& snapshot,
  const PrepProvider& prepare) -> std::vector<lsp::Diagnostic>
{
  if (snapshot.languageId != "vertexadt")
  {
    return {};
  }
  if (isValidationExcluded(snapshot.text))
  {
    return {};
  }

  VERTEX_PROFILE_SCOPE("validate");
  FamilyTimer timer(snapshot.uri.toString());
  const auto buildPrep = [&]() {
    return prepare
      ? prepare()
      : buildDocumentPrep(snapshot, ctx.settings, ctx.stores, ctx.throwIfCanceled);
  };
  ctx.diagnostics.clear();
  ctx.problems = 0;
  ctx.pollCancel();
  const auto uri = snapshot.uri.toString();
  // Only what the text-only families read; the rest stays empty.
  const auto textPrep = std::make_shared<DocumentPrep>();
  if (parallelTasksEnabled() && !familyTimingEnabled() && !validateProfileEnabled()
    && !ctx.atCap() && !cappedFiles().contains(uri))
  {
    textPrep->snapshot = snapshot;
    textPrep->lines = splitLines(textPrep->snapshot.text);
  }
  const bool parallel = textPrep->lines.size() >= kParallelMinLines;
  if (parallel)
  {
    textPrep->sections = parseFileSections(textPrep->lines);
  }
  if (!parallel || !runFamiliesParallel(ctx, textPrep, buildPrep))
  {
    if (!parallel)
    {
      VERTEX_PROFILE_SCOPE("prep");
      ctx.prep = buildPrep();
    }
    timer.mark("prep");
    ctx.pollCancel();
    runFamiliesSerial(ctx, timer);
    cappedFiles().set(uri, ctx.atCap());
  }
  {
    VERTEX_PROFILE_SCOPE("postFilter");
    postFilter(ctx);
  }
  timer.mark("postFilter");
  timer.flush();
  return std::move(ctx.diagnostics);
}

} // namespace vertexadt
