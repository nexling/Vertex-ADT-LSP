// regex-parity-test: every hand matcher in regex_matchers.h against the
// `std::regex` it replaced (kept here as the oracle). Same matches, positions
// and capture spans, on hand-written edge cases, a seeded fuzz over the bytes
// the patterns care about and, given a corpus root, every line of every ADT
// file under it (raw, comment-stripped and trimmed).
//
//   regex-parity-test.exe [corpus-root [shard shards]]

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
  std::size_t group = 1;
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

// Texts the oracle could not answer: `std::regex` throws on some very long
// lines, where a hand matcher just answers.
std::uint64_t regexGaveUp = 0;

template<class Check>
void withOracle(Check check)
{
  try
  {
    check();
  }
  catch (const std::regex_error&)
  {
    ++regexGaveUp;
  }
}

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
        static_cast<std::size_t>(match.position(test.group)),
        static_cast<std::size_t>(match.length(test.group)));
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
  cases.push_back(FinderCase{
    .name = "callParamGet",
    .re = std::regex(R"re((\w+)\$?\s*=\s*get\(\s*\$(\w+)\s*\))re"),
    .finder = &findCallParamGet,
    .hasGroup = true,
    .group = 2});
  cases.push_back(FinderCase{
    .name = "stringAssign",
    .re = std::regex(R"re(\b([A-Za-z][A-Za-z0-9_-]*)\$(?=\s*=))re"),
    .finder = &findStringAssignName,
    .hasGroup = true});
  cases.push_back(FinderCase{
    .name = "assignName",
    .re = std::regex(R"re(\b([A-Za-z][A-Za-z0-9_-]*)\b(?:\([^)]*\))?(?!$)(?=\s*=))re"),
    .finder = &findAssignName,
    .hasGroup = true});
  cases.push_back(FinderCase{
    .name = "setName",
    .re = std::regex(R"re(\bset\s+([A-Za-z][A-Za-z0-9_-]*)\b)re"),
    .finder = &findSetName,
    .hasGroup = true});
  cases.push_back(FinderCase{
    .name = "snippetPlaceholder",
    .re = std::regex(R"re(\$\{\d+:([^}]*)\})re"),
    .finder = &findSnippetPlaceholder,
    .hasGroup = true});
  return cases;
}

// Matchers that give one answer for the whole text: yes/no, or one capture.
struct WholeCase
{
  const char* name;
  std::regex re;
  bool search; // regex_search, else regex_match
  bool hasGroup;
  std::function<std::optional<std::string_view>(std::string_view)> matcher;
  Counters counters;
};

std::vector<WholeCase> makeWholeCases()
{
  const auto yesNo = [](bool (*matcher)(std::string_view)) {
    return [matcher](std::string_view text) {
      return matcher(text) ? std::optional<std::string_view>(std::string_view{}) : std::nullopt;
    };
  };
  std::vector<WholeCase> cases;
  cases.push_back({"callParamName", std::regex(R"re(^CALLPARAM(\d+)$)re", std::regex::icase),
    false, true, &matchCallParamName, {}});
  cases.push_back({"sectionMarker", std::regex(R"re(^#([A-Za-z_][A-Za-z0-9_]*)#$)re"),
    false, true, &matchSectionMarker, {}});
  cases.push_back({"ifThen", std::regex(R"re(if\s+.*\s+then\s+.*)re", std::regex::icase),
    true, false, yesNo(&hasIfThen), {}});
  cases.push_back({"localSlot", std::regex(R"re(^l\d+[A-Za-z][A-Za-z0-9_-]*\$?$)re"),
    false, false, yesNo(&matchesLocalSlotName), {}});
  cases.push_back({"winstyle", std::regex(R"re(^vxdbase_winstyle\b)re", std::regex::icase),
    true, false, yesNo(&startsWithVxdbaseWinstyle), {}});
  cases.push_back({"dbcreateOpen", std::regex(R"re(\bdbcreate\s*\()re", std::regex::icase),
    true, false, yesNo(&hasDbcreateOpen), {}});
  cases.push_back({"thenWord", std::regex(R"re(\bthen\b)re", std::regex::icase),
    true, false, yesNo(&hasThenWord), {}});
  cases.push_back({"ifThen condition", std::regex(R"re(^if\b\s*(.*?)\s*\bthen\b(.*)$)re", std::regex::icase),
    false, true, [](std::string_view text) {
      const auto parts = matchIfThen(text);
      return parts ? std::optional(parts->condition) : std::nullopt;
    }, {}});
  cases.push_back({"ifThen tail", std::regex(R"re(^if\b\s*(?:.*?)\s*\bthen\b(.*)$)re", std::regex::icase),
    false, true, [](std::string_view text) {
      const auto parts = matchIfThen(text);
      return parts ? std::optional(parts->tail) : std::nullopt;
    }, {}});
  cases.push_back({"equalsZero", std::regex(R"re(^(.+?)\s*==?\s*0$)re"), false, true, &matchEqualsZero, {}});
  cases.push_back({"identifier", std::regex(R"re(^[A-Za-z_][A-Za-z0-9_]*$)re"),
    false, false, yesNo(&matchesIdentifier), {}});
  cases.push_back({"containsThen", std::regex(R"re(then)re", std::regex::icase), true, false,
    [](std::string_view text) {
      return containsIgnoreCase(text, "then") ? std::optional<std::string_view>("") : std::nullopt;
    }, {}});
  cases.push_back({"enabledFlag", std::regex(R"re(^common_dbases\s+1\b)re", std::regex::icase), true, false,
    [](std::string_view text) {
      return startsWithEnabledFlag(text, "common_dbases") ? std::optional<std::string_view>("") : std::nullopt;
    }, {}});
  cases.push_back({"trailingAssignment", std::regex(R"re(([A-Za-z][A-Za-z0-9_]*\$?\s*=\s*$))re"), true, true,
    [](std::string_view text) {
      const auto start = findTrailingAssignment(text);
      return start ? std::optional(text.substr(*start)) : std::nullopt;
    }, {}});
  cases.push_back({"indexedAssignment",
    std::regex(R"re(^([A-Za-z][A-Za-z0-9_]*)(\([^()]*\))?\s*=(?!=))re"), true, true, &matchIndexedAssignment, {}});
  const auto statement = [](bool whole) {
    return [whole](std::string_view text) {
      const auto match = matchStatementAssignment(text);
      return match ? std::optional(text.substr(0, whole ? match->length : match->groupLength)) : std::nullopt;
    };
  };
  cases.push_back({"statementAssignment name",
    std::regex(R"re(^([A-Za-z_][A-Za-z0-9_]*\$?)\s*(\([^=]*\))?\s*=(?!=))re"), true, true, statement(false), {}});
  cases.push_back({"statementAssignment",
    std::regex(R"re(^([A-Za-z_][A-Za-z0-9_]*\$?\s*(?:\([^=]*\))?\s*=)(?!=))re"), true, true, statement(true), {}});
  cases.push_back({"sectionKeyword", std::regex(R"re(\s+SECTION(?:OFFILE)?$)re", std::regex::icase), true, false,
    [](std::string_view text) {
      return withoutSectionKeyword(text).size() < text.size() ? std::optional<std::string_view>("") : std::nullopt;
    }, {}});
  // Names the corpus and the fuzz both assign to.
  cases.push_back({"assignedCall a", std::regex(R"re(\ba\s*=\s*(\w+)\s*\()re"),
    true, true, [](std::string_view text) { return matchAssignedCall(text, "a"); }, {}});
  cases.push_back({"assignedCall P1", std::regex(R"re(\bP1\s*=\s*(\w+)\s*\()re"),
    true, true, [](std::string_view text) { return matchAssignedCall(text, "P1"); }, {}});
  cases.push_back({"assignedName a", std::regex(R"re(\ba\s*=\s*([a-zA-Z][a-zA-Z0-9_]*))re"),
    true, true, [](std::string_view text) { return matchAssignedName(text, "a"); }, {}});
  cases.push_back({"assignedName x-a", std::regex(R"re(\bx-a\s*=\s*([a-zA-Z][a-zA-Z0-9_]*))re"),
    true, true, [](std::string_view text) { return matchAssignedName(text, "x-a"); }, {}});
  return cases;
}

void checkWhole(WholeCase& test, const std::string& text)
{
  auto& counters = test.counters;
  ++counters.checked;
  auto start = Clock::now();
  std::smatch match;
  const bool found = test.search ? std::regex_search(text, match, test.re)
                                 : std::regex_match(text, match, test.re);
  std::optional<std::string> want;
  if (found) want = test.hasGroup ? match[1].str() : std::string{};
  counters.regexMs += msSince(start);
  counters.matched += want ? 1 : 0;

  start = Clock::now();
  const auto view = test.matcher(text);
  counters.handMs += msSince(start);
  const auto got = view ? std::optional<std::string>(*view) : std::nullopt;
  if (got != want && counters.mismatches++ < kMaxReported)
  {
    std::cerr << "MISMATCH " << test.name << " on \"" << escaped(text) << "\"\n    got:  "
              << (got ? escaped(*got) : "none") << "\n    want: " << (want ? escaped(*want) : "none") << "\n";
  }
}

std::vector<WholeCase>& wholeCases()
{
  static auto cases = makeWholeCases();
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
    "a = get($CALLPARAM1)",
    "a$=get( $callparam12 ) b=get($X)",
    "a$ $=get($X)",
    "a=GET($X)",
    "=get($X)",
    "$=get($X)",
    "a==get($X)",
    "a=get(X)",
    "a=get($)",
    "a=get($X",
    "a\n=\nget($X)",
    "a=get(b=get($X)",
    "set a",
    "set  a-b-- c",
    "reset a",
    "set 1a",
    "x-a = b(1)",
    "1-a=b",
    "1a=b",
    "a(1)=b",
    "a(1=b",
    "a(1)b=c",
    "a-=b",
    "a-$=b",
    "a =1 a = b c (d)",
    "aa = b a=_c",
    "a=1b(c)",
    "CALLPARAM1",
    "callparam",
    "CallParam12x",
    "CALLPARAM007",
    "#SEC#",
    "#_a1#",
    "#1a#",
    "##",
    "#a b#",
    "#a##",
    "l1a",
    "l12Abc-d_$",
    "l1",
    "la",
    "L1a",
    "l1a$$",
    "l1a-",
    "l1$",
    "if a then b",
    "IF a THEN ",
    "if a then",
    "if then x",
    "if  then x",
    "if \n then x",
    "if a\nb then x",
    "if a\n then x",
    "if \na then x",
    "if a then\nif b then c",
    "elseif x then y",
    "ifx then y",
    "vxdbase_winstyle",
    "VXDBASE_WINSTYLE(1)",
    "vxdbase_winstyle1",
    "dbcreate (x)",
    "xdbcreate(x) DBCREATE (x)",
    "dbcreate",
    "athen then_ THEN",
    "if then",
    "if(a)then exit",
    "ifthen",
    "if athen then then",
    "if a then \r then",
    "if \r then \n then b",
    "if a\r then b",
    "if a then b\r",
    "ok=0",
    "ok == 0",
    "ok = = 0",
    "ok===0",
    "==0",
    "=0",
    " =0",
    "  = 0",
    "a=10",
    "a\r=0",
    "a=\r0",
    "a=0\r",
    "a",
    "_a1",
    "1a",
    "a b",
    "common_dbases 1",
    "Common_Dbases\t1 x",
    "common_dbases 12",
    "common_dbases1",
    "x = 1a$ = ",
    "9 = ",
    "a = b = ",
    "a(b)  (c) = d",
    "a (b=c)=d",
    "a()=d",
    "a(1)==d",
    "a(1) )=d",
    "a$(1) =d",
    "a$ b=d",
    "f.prg SECTION",
    "f.prg \t sectionoffile",
    "SECTION",
    " SECTION",
    "f.prgSECTION",
    "x(${1:in_A},${2:out_B$}) ${3}${x:4}${12:}",
    "${1:open ${2:b}",
  };
  return cases;
}

void runAll(std::vector<FinderCase>& finders, Counters& assign, const std::string& text, bool assignToo)
{
  for (auto& test : finders)
  {
    withOracle([&] { checkFinder(test, text); });
  }
  for (auto& test : wholeCases())
  {
    withOracle([&] { checkWhole(test, text); });
  }
  if (assignToo)
  {
    withOracle([&] { checkAssignment(assign, text); });
  }
}

// Random strings built from the tokens the patterns react to. Every shard
// generates the same strings and checks its own share.
void fuzz(
  std::vector<FinderCase>& finders,
  Counters& assign,
  int count,
  std::uint64_t shard,
  std::uint64_t shards)
{
  static const std::vector<std::string> tokens = {
    "call", "CaLl", "dbcreate", "dbclose_by_name", "dbopen", "DBCLOSE", "open", "close", "dwgopen_bg",
    "dwgclose", "DwgClose", " ", " ", "\t", "\r", "\n", "\v", "\f", "(", ")", "\"", "'", "$", ",", "=", "==",
    "_", "a", "Z", "9", "x", "\x80", "\xC5", "\xFF", "!", ";", "#", ".", "&", "\\",
    "if", "IF", "then", "Then", "get(", "=get($", "CALLPARAM", "callparam1", "l", "1", "-", "set", "set ", "a =", "x-a", "vxdbase_winstyle",
    "common_dbases", " 1", "SECTION", " sectionoffile", "${", "${1:", "}", ":"};
  std::mt19937 rng(20261129);
  std::uniform_int_distribution<std::size_t> pick(0, tokens.size() - 1);
  std::uniform_int_distribution<int> length(0, 12);
  for (int i = 0; i < count; ++i)
  {
    // A third start with a prefix that is one step from a match.
    static const std::vector<std::string> prefixes = {
      "call(", "CALL ( ", "call(\"", "call( '", "call($", "call ( $", "call ", "dbopen(", "x=", "a$ = ",
      "if ", "if a then", "a=get(", "a$ = get( $", "CALLPARAM", "#a", "l1", "vxdbase_winstyle",
      "a(", "a$ (", "common_dbases 1", "dbcreate"};
    std::string text = i % 3 == 0 ? prefixes[(i / 3) % prefixes.size()] : std::string{};
    const auto n = length(rng);
    for (int t = 0; t < n; ++t)
    {
      text += tokens[pick(rng)];
    }
    if (static_cast<std::uint64_t>(i) % shards == shard)
    {
      runAll(finders, assign, text, true);
    }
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

// Only every `shards`-th file, from `shard`, so several processes can split
// the corpus.
std::uint64_t corpus(std::vector<FinderCase>& finders, Counters& assign, const std::filesystem::path& root,
  std::uint64_t shard, std::uint64_t shards)
{
  std::uint64_t seen = 0;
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
    if (seen++ % shards != shard)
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
        withOracle([&] { checkAssignment(assign, trimmed); });
        for (auto& test : wholeCases())
        {
          withOracle([&] { checkWhole(test, trimmed); });
        }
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
  const std::uint64_t shards = argc > 3 ? std::stoull(argv[3]) : 1;
  const std::uint64_t shard = argc > 3 ? std::stoull(argv[2]) : 0;
  fuzz(finders, assign, 300000, shard, shards);
  if (argc > 1)
  {
    corpus(finders, assign, argv[1], shard, shards);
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
  for (const auto& test : wholeCases())
  {
    const auto& counters = test.counters;
    mismatches += counters.mismatches;
    std::cout << test.name << ": " << counters.checked << " checked, " << counters.matched << " matched, "
              << counters.mismatches << " mismatches, regex "
              << static_cast<int>(counters.regexMs) << " ms, hand " << static_cast<int>(counters.handMs) << " ms\n";
  }
  std::cout << "regex gave up on " << regexGaveUp << " checks\n";
  std::cout << (mismatches == 0 ? "regex-parity-test: PASS" : "regex-parity-test: FAIL") << "\n";
  return mismatches == 0 ? 0 : 1;
}
