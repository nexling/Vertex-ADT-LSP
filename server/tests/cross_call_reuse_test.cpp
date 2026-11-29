// Cross-call analysis reuse (docs/adr/0032-cross-call-analysis-reuse.md):
// after every edit, the prep built with a warm resolver (reuse allowed) must
// equal the prep a cold resolver builds by walking, and reuse must happen
// exactly when the call shape and the arguments other files read are unchanged.
// Build: cmake --build build --config Release --target cross-call-reuse-test
// Run:   build\Release\cross-call-reuse-test.exe
#include "cross_call_types.h"
#include "document_store.h"
#include "library_paths.h"
#include "text_util.h"
#include "validate.h"
#include "workspace_index.h"

#include <filesystem>
#include <fstream>
#include <iostream>
#include <map>
#include <optional>
#include <sstream>
#include <string>

namespace fs = std::filesystem;
using namespace vertexadt;

namespace {

int failures = 0;

void check(bool ok, const std::string& what)
{
  std::cout << (ok ? "  ok   " : "  FAIL ") << what << '\n';
  if (!ok)
  {
    ++failures;
  }
}

std::string readFile(const fs::path& path)
{
  std::ifstream in(path, std::ios::binary);
  std::stringstream buffer;
  buffer << in.rdbuf();
  return buffer.str();
}

// The fixture copied to a temp library; open buffers override disk text.
struct World
{
  fs::path root;
  LibraryLayout layout;
  WorkspaceIndex index;
  std::map<std::string, std::string> buffers;

  fs::path file(const std::string& name) const { return root / "custom" / name; }

  std::optional<std::string> textFor(const fs::path& path) const
  {
    if (const auto it = buffers.find(normalizeFsPath(path.string())); it != buffers.end())
    {
      return it->second;
    }
    if (!fs::exists(path))
    {
      return std::nullopt;
    }
    return readFile(path);
  }

  void reindex(const fs::path& path)
  {
    if (auto identity = layout.overlayForPath(path))
    {
      index.upsert(parseIndexEntry(*textFor(path), std::move(*identity), layout));
    }
  }
};

void makeWorld(World& world, const fs::path& fixture)
{
  world.root = fs::temp_directory_path() / "vertex-adt-cross-call-reuse-test";
  fs::remove_all(world.root);
  fs::copy(fixture, world.root, fs::copy_options::recursive);
  world.layout.setFolders(
    {lsp::WorkspaceFolder{.uri = uriFromPath(world.root), .name = "lib"}}, std::nullopt);
  for (const auto& entry : fs::recursive_directory_iterator(world.root / "custom"))
  {
    if (entry.is_regular_file())
    {
      world.reindex(entry.path());
    }
  }
  world.index.refreshCalleeFlags();
}

auto build(World& world, CrossCallResolver& resolver, const fs::path& path, const std::string& text, bool strict)
  -> std::shared_ptr<const DocumentPrep>
{
  ValidateSettings settings;
  settings.strictModeEnabled = strict;
  ValidateStores stores;
  stores.index = &world.index;
  stores.layout = &world.layout;
  stores.textForPath = [&world](const fs::path& p) { return world.textFor(p); };
  stores.crossCall = &resolver;
  return buildDocumentPrep(
    Snapshot{.uri = uriFromPath(path), .version = 1, .languageId = "vertexadt", .text = text},
    settings,
    stores,
    {});
}

std::string show(const CrossCallLocation& location)
{
  return location.uri.toString() + ':' + std::to_string(location.line) + ':'
    + std::to_string(location.startCharacter) + '-' + std::to_string(location.endCharacter) + '='
    + location.type;
}

// Everything the timeline and the cross-call family read from a prep.
std::string dump(const DocumentPrep& prep)
{
  std::ostringstream out;
  for (const auto& write : prep.types.writes)
  {
    out << "W " << write.name << '=' << write.type << " @" << write.line << ' ' << write.section
        << ' ' << write.column << '\n';
  }
  if (!prep.crossCall)
  {
    return out.str();
  }
  const auto& report = *prep.crossCall;
  for (const auto& param : report.params)
  {
    out << "P " << param.read << '=' << param.type << (param.conflict ? " conflict" : "");
    for (const auto& location : param.contributions)
    {
      out << ' ' << show(location);
    }
    out << '\n';
  }
  for (const auto& receiver : report.receivers)
  {
    out << "R " << receiver.receiver << '=' << receiver.type;
    for (const auto& location : receiver.sources)
    {
      out << ' ' << show(location);
    }
    out << '\n';
  }
  for (const auto& expectation : report.argExpectations)
  {
    out << "E " << expectation.line << ' ' << expectation.site << ' ' << expectation.arg << '='
        << expectation.expectedType << ' ' << show(expectation.callee) << '\n';
  }
  if (report.facts)
  {
    for (const auto& site : report.facts->calls)
    {
      out << "C " << site.line << ' ' << site.calleePath << '\n';
    }
  }
  return out.str();
}

std::string replaced(std::string text, const std::string& from, const std::string& to)
{
  const auto at = text.find(from);
  check(at != std::string::npos, "fixture contains `" + from + "`");
  if (at != std::string::npos)
  {
    text.replace(at, from.size(), to);
  }
  return text;
}

struct Step
{
  World& world;
  CrossCallResolver& warm;

  // Builds `text` warm and cold; checks equality and the hit/miss deltas.
  void run(const std::string& what, const fs::path& path, const std::string& text,
    std::size_t hits, std::size_t misses, bool strict = true)
  {
    world.buffers[normalizeFsPath(path.string())] = text;
    const auto hitsBefore = warm.reuseHits();
    const auto missesBefore = warm.reuseMisses();
    const auto warmPrep = build(world, warm, path, text, strict);
    CrossCallResolver cold;
    const auto coldPrep = build(world, cold, path, text, strict);
    const auto warmDump = dump(*warmPrep);
    const auto coldDump = dump(*coldPrep);
    check(warmDump == coldDump, what + ": warm prep equals a cold walk");
    if (warmDump != coldDump)
    {
      std::cout << "--- warm\n" << warmDump << "--- cold\n" << coldDump;
    }
    const auto gotHits = warm.reuseHits() - hitsBefore;
    const auto gotMisses = warm.reuseMisses() - missesBefore;
    check(gotHits == hits && gotMisses == misses,
      what + ": reuse hits " + std::to_string(gotHits) + "/" + std::to_string(hits) + ", walks "
        + std::to_string(gotMisses) + "/" + std::to_string(misses));
  }
};

} // namespace

int main(int argc, char** argv)
{
  fs::path fixture = argc > 1 ? fs::path(argv[1]) : fs::path("test-fixtures/cross-call-types");
  if (!fs::exists(fixture / "custom" / "caller_a.prg"))
  {
    std::cout << "fixture not found: " << fixture.string()
              << " (run from the repo root or pass the fixture folder)\n";
    return 1;
  }
  World world;
  makeWorld(world, fixture);
  CrossCallResolver warm;
  Step step{world, warm};

  // caller_a passes `db` to callee_db, whose `DB` return field carries that
  // type back to caller_a's `back`: the guard case.
  const auto callerA = world.file("caller_a.prg");
  const auto base = *world.textFor(callerA);

  std::cout << "caller_a.prg\n";
  step.run("open", callerA, base, 0, 1);
  step.run("same text again", callerA, base, 1, 0);
  const auto shifted = "x = 1\n" + base;
  step.run("Enter above every call", callerA, shifted, 1, 0);
  step.run("comment on a non-call line", callerA, replaced(shifted, "exit", "exit ;! done"), 1, 0);
  const auto retyped = replaced(base, "dbopen(db,\"studs.dbf\")", "db = 5");
  step.run("argument type changed above the call", callerA, retyped, 1, 1);
  step.run("back to a database", callerA, base, 1, 1);
  const auto otherCall = replaced(base, "call(\"callee_db.prg\",db,pc,d,db)", "call(\"callee_db.prg\",db,pc,d,pc)");
  step.run("call line edited", callerA, otherCall, 0, 1);
  step.run("strict mode off", callerA, otherCall, 0, 1, false);
  step.run("strict mode on again", callerA, otherCall, 0, 1);

  // Another caller of the callee changes what `studs` gets, so what
  // caller_a's `back` receives: noted, caller_a walks again.
  const auto callerB = world.file("caller_b.prg");
  world.buffers[normalizeFsPath(callerB.string())] =
    replaced(*world.textFor(callerB), "call(\"callee_db.prg\",db2,", "call(\"callee_db.prg\",pc,");
  world.reindex(callerB);
  warm.noteFileChanged(callerB);
  step.run("another caller changed", callerA, otherCall, 0, 1);
  step.run("nothing changed since", callerA, otherCall, 1, 0);
  warm.invalidateReuse();
  step.run("reuse invalidated", callerA, otherCall, 0, 1);
  warm.forget(callerA);
  step.run("closed and reopened", callerA, otherCall, 0, 1);

  // Same-file section calls always walk.
  std::cout << "self_sections.prg\n";
  const auto self = world.file("self_sections.prg");
  const auto selfText = *world.textFor(self);
  step.run("open", self, selfText, 0, 1);
  step.run("same text again", self, selfText, 0, 1);

  // A callee with a `[type]` comment the caller is checked against.
  std::cout << "chain_mid.prg\n";
  const auto mid = world.file("chain_mid.prg");
  const auto midText = *world.textFor(mid);
  step.run("open", mid, midText, 0, 1);
  step.run("Enter at the top", mid, "\n" + midText, 1, 0);

  fs::remove_all(world.root);
  std::cout << (failures == 0 ? "all passed\n" : std::to_string(failures) + " failed\n");
  return failures == 0 ? 0 : 1;
}
