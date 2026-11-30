// regex-parity-test: every hand matcher in regex_matchers.h against the
// `std::regex` it replaced (kept here as the oracle). Same matches, positions
// and capture spans, on hand-written edge cases, a seeded fuzz over the bytes
// the patterns care about and, given a corpus root, every line of every ADT
// file under it (raw, comment-stripped and trimmed).
//
//   regex-parity-test.exe [corpus-root]

#include "regex_matchers.h"
#include "text_util.h"

#include <chrono>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <functional>
#include <iostream>
#include <random>
#include <regex>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <unordered_set>
#include <vector>

using namespace vertexadt;

namespace {

using Span = std::tuple<std::size_t, std::size_t, std::size_t, std::size_t>;
using Finder = std::optional<RegexSpan> (*)(std::string_view, std::size_t);

struct FinderCase
{
  const char* name;
  std::regex re;
  Finder finder;
  bool hasGroup;
  std::uint64_t checked = 0;
  std::uint64_t matched = 0;
  std::uint64_t mismatches = 0;
  double regexMs = 0;
  double handMs = 0;
};

struct Counters
{
  std::uint64_t checked = 0;
  std::uint64_t matched = 0;
  std::uint64_t mismatches = 0;
  double regexMs = 0;
  double handMs = 0;
};

using Clock = std::chrono::steady_clock;
double msSince(Clock::time_point start)
{
  return std::chrono::duration<double, std::milli>(Clock::now() - start).count();
}

std::string escaped(std::string_view text)
{
  std::ostringstream out;
  for (const char ch : text)
  {
    const auto byte = static_cast<unsigned char>(ch);
    if (byte == '\\') out << "\\\\";
    else if (byte == '\n') out << "\\n";
    else if (byte == '\r') out << "\\r";
    else if (byte == '\t') out << "\\t";
    else if (byte < 0x20 || byte >= 0x7F)
    {
      static const char* hex = "0123456789ABCDEF";
      out << "\\x" << hex[byte >> 4] << hex[byte & 15];
    }
    else out << ch;
  }
  return out.str();
}

std::string render(const std::vector<Span>& spans)
{
  std::ostringstream out;
  for (const auto& [pos, len, gpos, glen] : spans)
  {
    out << "(" << pos << "," << len << " g" << gpos << "," << glen << ")";
  }
  return spans.empty() ? "none" : out.str();
}

constexpr int kMaxReported = 10;

void checkFinder(FinderCase& test, const std::string& text)
{
  ++test.checked;
  auto start = Clock::now();
  std::vector<Span> want;
  for (std::sregex_iterator it(text.begin(), text.end(), test.re), last; it != last; ++it)
  {
    const auto& match = *it;
    const auto pos = static_cast<std::size_t>(match.position());
    if (test.hasGroup)
    {
      want.emplace_back(pos, static_cast<std::size_t>(match.length()),
        static_cast<std::size_t>(match.position(1)), static_cast<std::size_t>(match.length(1)));
    }
    else
    {
      want.emplace_back(pos, static_cast<std::size_t>(match.length()), pos, 0);
    }
  }
  test.regexMs += msSince(start);
  test.matched += want.empty() ? 0 : 1;

  start = Clock::now();
  std::vector<Span> got;
  for (auto match = test.finder(text, 0); match; match = test.finder(text, match->end()))
  {
    got.emplace_back(match->position, match->length, match->groupPosition, match->groupLength);
  }
  test.handMs += msSince(start);

  if (got != want && test.mismatches++ < kMaxReported)
  {
    std::cerr << "MISMATCH " << test.name << " on \"" << escaped(text) << "\"\n    got:  " << render(got)
              << "\n    want: " << render(want) << "\n";
  }
}

const std::regex& assignRegex()
{
  static const std::regex re{R"re(^([A-Za-z_][A-Za-z0-9_]*\$?)\s*=([^=].*|)$)re"};
  return re;
}

void checkAssignment(Counters& counters, const std::string& text)
{
  ++counters.checked;
  auto start = Clock::now();
  std::smatch match;
  std::optional<Span> want;
  if (std::regex_match(text, match, assignRegex()))
  {
    want = Span{static_cast<std::size_t>(match.position(1)), static_cast<std::size_t>(match.length(1)),
      static_cast<std::size_t>(match.position(2)), static_cast<std::size_t>(match.length(2))};
  }
  counters.regexMs += msSince(start);
  counters.matched += want ? 1 : 0;

  start = Clock::now();
  std::optional<Span> got;
  if (const auto parts = matchSimpleAssignment(text))
  {
    got = Span{static_cast<std::size_t>(parts->name.data() - text.data()), parts->name.size(),
      static_cast<std::size_t>(parts->rhs.data() - text.data()), parts->rhs.size()};
  }
  counters.handMs += msSince(start);

  if (got != want && counters.mismatches++ < kMaxReported)
  {
    const auto show = [](const std::optional<Span>& span) {
      return span ? render({*span}) : std::string("none");
    };
    std::cerr << "MISMATCH assignRe on \"" << escaped(text) << "\"\n    got:  " << show(got)
              << "\n    want: " << show(want) << "\n";
  }
}

std::vector<FinderCase> makeFinderCases()
{
  std::vector<FinderCase> cases;
  cases.push_back(FinderCase{
    .name = "resourceRe",
    .re = std::regex(R"re(\b(dbcreate|dbclose_by_name|dbopen|dbclose|open|close|dwgopen_bg)\s*\()re",
      std::regex::icase),
    .finder = &findResourceCommandCall,
    .hasGroup = true});
  cases.push_back(FinderCase{
    .name = "dwgcloseRe",
    .re = std::regex(R"re(\bdwgclose\b)re", std::regex::icase),
    .finder = &findDwgcloseWord,
    .hasGroup = false});
  cases.push_back(FinderCase{
    .name = "callQuoted",
    .re = std::regex(R"re(call\s*\(\s*["']([^"']+)["'])re", std::regex::icase),
    .finder = &findCallQuotedTarget,
    .hasGroup = true});
  cases.push_back(FinderCase{
    .name = "callDollar",
    .re = std::regex(R"re(call\s*\(\s*(\$[^"',)]+))re", std::regex::icase),
    .finder = &findCallDollarTarget,
    .hasGroup = true});
  cases.push_back(FinderCase{
    .name = "callWord",
    .re = std::regex(R"re(\bcall\s+([^\s,(]+))re", std::regex::icase),
    .finder = &findCallWordTarget,
    .hasGroup = true});
  return cases;
}

const std::vector<std::string>& handCases()
{
  static const std::vector<std::string> cases = {
    "",
    "dbopen(ID)",
    "DBOPEN (ID) \"ALREADY_OPEN\",Cid",
    "x = dbopen(Id,\"ALREADY_OPEN\",Cid)",
    "dbclose_by_name(\"tbl\")",
    "dbclose_by_name (\"tbl\")",
    "dbclose_by_namex(\"tbl\")",
    "dbclose_by_name",
    "dbclose(ID) ; close(F)",
    "reopen(F) open(F) _open(F) 1open(F) $open(F) .open(F)",
    "open\t\r\n(F)",
    "OPEN(f)Close(g)DwgOpen_BG(p)",
    "dwgopen_bg(PORT$, \"a.dwg\")",
    "dwgclose Port$",
    "dwgclose(Port$)",
    "dwgclosex dwgclose_ dwgclose1 xdwgclose $dwgclose dwgclose$",
    "DWGCLOSE",
    "call(\"prog.prg\")",
    "CALL ( 'prog.prg' SECTION)",
    "call(\"\")",
    "call(\"unterminated",
    "call(\"a'",
    "call($DIR_X & \"y.prg\")",
    "call( $P,1)",
    "call($)",
    "recall(\"x\") recall($y) recall z",
    "call prog.prg",
    "call   prog.prg,1",
    "call(prog)",
    "call\tx(y)",
    "callx y",
    "call",
    "call ",
    "a=1",
    "a = 1",
    "a$=\"x\"",
    "a$ = \"x\"",
    "a==1",
    "a=",
    "a =",
    "a= =",
    "_a1=b",
    "1a=b",
    "a$$=b",
    "a=b\r",
    "a=b\nc",
    "a=\n",
    "a=\r",
    "a=\nb",
    "a\t=\tb",
    "\xC5" "a=1",
    "a\xC5=1",
    "x=dbvalid(DB)",
    "ok = dwgopen_bg(p, \"x\")",
  };
  return cases;
}

void runAll(std::vector<FinderCase>& finders, Counters& assign, const std::string& text, bool assignToo)
{
  for (auto& test : finders)
  {
    checkFinder(test, text);
  }
  if (assignToo)
  {
    checkAssignment(assign, text);
  }
}

// Random strings built from the tokens the patterns react to.
void fuzz(std::vector<FinderCase>& finders, Counters& assign, int count)
{
  static const std::vector<std::string> tokens = {
    "call", "CaLl", "dbcreate", "dbclose_by_name", "dbopen", "DBCLOSE", "open", "close", "dwgopen_bg",
    "dwgclose", "DwgClose", " ", " ", "\t", "\r", "\n", "\v", "\f", "(", ")", "\"", "'", "$", ",", "=", "==",
    "_", "a", "Z", "9", "x", "\x80", "\xC5", "\xFF", "!", ";", "#", ".", "&", "\\"};
  std::mt19937 rng(20261129);
  std::uniform_int_distribution<std::size_t> pick(0, tokens.size() - 1);
  std::uniform_int_distribution<int> length(0, 12);
  for (int i = 0; i < count; ++i)
  {
    // A third start with a prefix that is one step from a match.
    static const std::vector<std::string> prefixes = {
      "call(", "CALL ( ", "call(\"", "call( '", "call($", "call ( $", "call ", "dbopen(", "x=", "a$ = "};
    std::string text = i % 3 == 0 ? prefixes[(i / 3) % prefixes.size()] : std::string{};
    const auto n = length(rng);
    for (int t = 0; t < n; ++t)
    {
      text += tokens[pick(rng)];
    }
    runAll(finders, assign, text, true);
  }
}

bool isCorpusFile(const std::filesystem::path& path)
{
  static const std::unordered_set<std::string> extensions = {
    ".prg", ".adt", ".p", ".vxt", ".3d", ".2d", ".txt", ""};
  auto ext = path.extension().string();
  for (auto& ch : ext)
  {
    ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
  }
  return extensions.contains(ext);
}

std::uint64_t corpus(std::vector<FinderCase>& finders, Counters& assign, const std::filesystem::path& root)
{
  std::uint64_t lines = 0;
  std::uint64_t files = 0;
  std::error_code ec;
  for (std::filesystem::recursive_directory_iterator it(
         root, std::filesystem::directory_options::skip_permission_denied, ec), last;
       it != last; it.increment(ec))
  {
    if (ec || !it->is_regular_file(ec) || !isCorpusFile(it->path()))
    {
      continue;
    }
    const auto size = it->file_size(ec);
    if (ec || size > 1024 * 1024)
    {
      continue;
    }
    std::ifstream in(it->path(), std::ios::binary);
    std::string text((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
    ++files;
    std::size_t start = 0;
    while (start <= text.size())
    {
      auto end = text.find('\n', start);
      if (end == std::string::npos) end = text.size();
      std::string raw = text.substr(start, end - start);
      start = end + 1;
      ++lines;
      runAll(finders, assign, raw, true);
      const auto stripped = stripValidationComment(raw);
      if (stripped != raw)
      {
        runAll(finders, assign, stripped, false);
      }
      const std::string trimmed(trim(stripped));
      if (trimmed != raw)
      {
        checkAssignment(assign, trimmed);
      }
      if (end == text.size()) break;
    }
  }
  std::cout << "corpus: " << files << " files, " << lines << " lines under " << root.string() << "\n";
  return lines;
}

} // namespace

int main(int argc, char** argv)
{
  auto finders = makeFinderCases();
  Counters assign;

  for (const auto& text : handCases())
  {
    runAll(finders, assign, text, true);
  }
  fuzz(finders, assign, 300000);
  if (argc > 1)
  {
    corpus(finders, assign, argv[1]);
  }

  std::uint64_t mismatches = assign.mismatches;
  for (const auto& test : finders)
  {
    mismatches += test.mismatches;
    std::cout << test.name << ": " << test.checked << " checked, " << test.matched << " matched, "
              << test.mismatches << " mismatches, regex "
              << static_cast<int>(test.regexMs) << " ms, hand " << static_cast<int>(test.handMs) << " ms\n";
  }
  std::cout << "assignRe: " << assign.checked << " checked, " << assign.matched << " matched, "
            << assign.mismatches << " mismatches, regex "
            << static_cast<int>(assign.regexMs) << " ms, hand " << static_cast<int>(assign.handMs) << " ms\n";
  std::cout << (mismatches == 0 ? "regex-parity-test: PASS" : "regex-parity-test: FAIL") << "\n";
  return mismatches == 0 ? 0 : 1;
}
