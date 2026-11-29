#include "validate.h"

#include "concat_whitespace.h"
#include "substring_index.h"
#include "text_util.h"
#include "validate_profile.h"

#include <unordered_set>
#include <utility>
#include <variant>

namespace vertexadt {
namespace {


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

  line.stripped = stripValidationComment(line.raw);
  line.trimmed = trim(line.stripped);
  line.lowercaseTrimmed = toLowerAscii(line.trimmed);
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
#define VERTEX_POST_LOOP(family, ignoreCap)     \
  {                                             \
    VERTEX_PROFILE_SCOPE("post:" #family);      \
    runPostLoop(ctx, family, ignoreCap);        \
  }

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

void runPostLoop(ValidateContext& ctx, void (*family)(ValidateContext&), bool ignoreCap)
{
  ctx.pollCancel();
  if (!ignoreCap && ctx.atCap())
  {
    return;
  }
  family(ctx);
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
  prep->live = fillLiveBufferExtract(prep->snapshot.text);
  if (stores.extracts)
  {
    stores.extracts->putLive(prep->snapshot.uri, prep->snapshot.version, prep->live);
  }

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

  CrossCallAnalysis analysis;
  if (injection)
  {
    ctx.injection = injection;
  }
  else if (stores.crossCall && stores.layout)
  {
    const CrossCallEnvironment env{
      .layout = stores.layout,
      .index = stores.index,
      .textForPath = stores.textForPath,
      .includedParents = stores.includedParents,
      .strictModeEnabled = settings.strictModeEnabled,
      .pollCancel = throwIfCanceled,
    };
    analysis = stores.crossCall->analyze(
      pathFromUri(prep->snapshot.uri), prep->snapshot.text, env);
    prep->crossCall = analysis.report;
    ctx.injection = &analysis.injection;
  }

  if (analysis.sameInjectionPrep)
  {
    prep->types = analysis.sameInjectionPrep->types;
  }
  else
  {
    collectTypeTimeline(ctx);
  }
  ctx.injection = nullptr;
  prep->types.byName.clear();
  for (std::size_t i = 0; i < prep->types.writes.size(); ++i)
  {
    prep->types.byName[prep->types.writes[i].name].push_back(i);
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
  {
    VERTEX_PROFILE_SCOPE("prep");
    ctx.prep = prepare
      ? prepare()
      : buildDocumentPrep(snapshot, ctx.settings, ctx.stores, ctx.throwIfCanceled);
  }
  ctx.diagnostics.clear();
  ctx.problems = 0;
  ctx.pollCancel();
  familyVectorToValue(ctx);
  familyPerLine(ctx);
  VERTEX_POST_LOOP(familyBracketBalance, false);
  VERTEX_POST_LOOP(familyLeftoverIf, true);
  VERTEX_POST_LOOP(familyLeftoverLoop, true);
  VERTEX_POST_LOOP(familyLeftoverIndent, true);
  VERTEX_POST_LOOP(familyUnusedVariables, false);
  VERTEX_POST_LOOP(familyCallParamCount, false);
  VERTEX_POST_LOOP(familyCrossCallTypes, false);
  VERTEX_POST_LOOP(familyUnknownSection, false);
  VERTEX_POST_LOOP(familyIncludedFromNotFound, true);
  VERTEX_POST_LOOP(familyUnclosedResources, false);
  VERTEX_POST_LOOP(familyInfiniteLoops, false);
  VERTEX_POST_LOOP(familyIteratorTypes, false);
  VERTEX_POST_LOOP(familyInFileDeclarationDuplicates, true);
  VERTEX_POST_LOOP(familyRedeclaration, false);
  VERTEX_POST_LOOP(familyLocalSlotsManifest, false);
  VERTEX_POST_LOOP(familyCalleeCommonRequirements, false);
  VERTEX_POST_LOOP(familyCrossFileDeclarationConflicts, false);
  VERTEX_POST_LOOP(familyLocalSlotNameConflicts, false);
  VERTEX_POST_LOOP(familyCalleeLocalNaming, false);
  VERTEX_POST_LOOP(familyJointSection, false);
  VERTEX_POST_LOOP(familyConcatWhitespace, false);
  VERTEX_POST_LOOP(familySubstringIndex, false);
  {
    VERTEX_PROFILE_SCOPE("postFilter");
    postFilter(ctx);
  }
  return std::move(ctx.diagnostics);
}

} // namespace vertexadt
