#pragma once

#include <cstddef>
#include <optional>
#include <string_view>

namespace vertexadt {

// Hand matchers that replace a `std::regex` in a hot path. Each gives exactly
// what the MSVC ECMAScript regex gives (same matches, positions and capture
// spans; character classes from regex_classes.h), and regex-parity-test checks
// that against the regex on the corpus. Change the regex comment and the
// matcher together.

// One match: its span and the span of capture group 1.
struct RegexSpan
{
  std::size_t position = 0;
  std::size_t length = 0;
  std::size_t groupPosition = 0;
  std::size_t groupLength = 0;

  [[nodiscard]] std::size_t end() const { return position + length; }
};

// The finders return the leftmost match that starts at or after `from`, as
// `std::regex_search` over `[from, end)` with the bytes before `from` visible
// to `\b`. Loop with `from = match->end()` for what `std::sregex_iterator` yields.

// `\b(dbcreate|dbclose_by_name|dbopen|dbclose|open|close|dwgopen_bg)\s*\(`, icase.
[[nodiscard]] auto findResourceCommandCall(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `\bdwgclose\b`, icase. Group 1 is empty.
[[nodiscard]] auto findDwgcloseWord(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `call\s*\(\s*["']([^"']+)["']`, icase.
[[nodiscard]] auto findCallQuotedTarget(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `call\s*\(\s*(\$[^"',)]+)`, icase.
[[nodiscard]] auto findCallDollarTarget(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `\bcall\s+([^\s,(]+)`, icase.
[[nodiscard]] auto findCallWordTarget(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `std::regex_match` of `^([A-Za-z_][A-Za-z0-9_]*\$?)\s*=([^=].*|)$`.
struct SimpleAssignment
{
  std::string_view name; // group 1
  std::string_view rhs;  // group 2
};
[[nodiscard]] auto matchSimpleAssignment(std::string_view text) -> std::optional<SimpleAssignment>;

// `(\w+)\$?\s*=\s*get\(\s*\$(\w+)\s*\)`, case-sensitive. The group is group 2,
// the name after `$`.
[[nodiscard]] auto findCallParamGet(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `std::regex_match` of `^CALLPARAM(\d+)$`, icase: group 1.
[[nodiscard]] auto matchCallParamName(std::string_view name) -> std::optional<std::string_view>;

// `std::regex_match` of `^#([A-Za-z_][A-Za-z0-9_]*)#$`: group 1.
[[nodiscard]] auto matchSectionMarker(std::string_view text) -> std::optional<std::string_view>;

// `std::regex_search` of `if\s+.*\s+then\s+.*`, icase.
[[nodiscard]] bool hasIfThen(std::string_view text);

// `std::regex_match` of `^l\d+[A-Za-z][A-Za-z0-9_-]*\$?$`.
[[nodiscard]] bool matchesLocalSlotName(std::string_view name);

// `std::regex_search` of `^vxdbase_winstyle\b`, icase.
[[nodiscard]] bool startsWithVxdbaseWinstyle(std::string_view text);

// `\b([A-Za-z][A-Za-z0-9_-]*)\$(?=\s*=)`.
[[nodiscard]] auto findStringAssignName(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `\b([A-Za-z][A-Za-z0-9_-]*)\b(?:\([^)]*\))?(?!$)(?=\s*=)`.
[[nodiscard]] auto findAssignName(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `\bset\s+([A-Za-z][A-Za-z0-9_-]*)\b`.
[[nodiscard]] auto findSetName(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `std::regex_search` of `\b<name>\s*=\s*(\w+)\s*\(`: group 1. `name` starts
// with a letter and is matched as plain text.
[[nodiscard]] auto matchAssignedCall(std::string_view text, std::string_view name)
  -> std::optional<std::string_view>;

// `std::regex_search` of `\b<name>\s*=\s*([a-zA-Z][a-zA-Z0-9_]*)`: group 1.
[[nodiscard]] auto matchAssignedName(std::string_view text, std::string_view name)
  -> std::optional<std::string_view>;

// `lowerNeedle` (lowercase ASCII, not empty) anywhere in `text`, icase. A
// cheap gate in front of a regex that needs that literal.
[[nodiscard]] bool containsIgnoreCase(std::string_view text, std::string_view lowerNeedle);

// `std::regex_search` of `\bdbcreate\s*\(`, icase.
[[nodiscard]] bool hasDbcreateOpen(std::string_view text);

// `std::regex_search` of `\bthen\b`, icase.
[[nodiscard]] bool hasThenWord(std::string_view text);

// `std::regex_match` of `^if\b\s*(.*?)\s*\bthen\b(.*)$`, icase.
struct IfThenParts
{
  std::string_view condition; // group 1
  std::string_view tail;      // group 2
};
[[nodiscard]] auto matchIfThen(std::string_view text) -> std::optional<IfThenParts>;

// `std::regex_match` of `^(.+?)\s*==?\s*0$`: group 1.
[[nodiscard]] auto matchEqualsZero(std::string_view text) -> std::optional<std::string_view>;

// `std::regex_match` of `^[A-Za-z_][A-Za-z0-9_]*$`.
[[nodiscard]] bool matchesIdentifier(std::string_view text);

// `std::regex_search` of `^<lowerWord>\s+1\b`, icase (`common_dbases 1`).
[[nodiscard]] bool startsWithEnabledFlag(std::string_view text, std::string_view lowerWord);

// `std::regex_search` of `([A-Za-z][A-Za-z0-9_]*\$?)\s*=\s*$`: group 1's
// start. The match runs to the end of the text.
[[nodiscard]] auto findTrailingAssignment(std::string_view text) -> std::optional<std::size_t>;

// `std::regex_search` of `^([A-Za-z][A-Za-z0-9_]*)(\([^()]*\))?\s*=(?!=)`: group 1.
[[nodiscard]] auto matchIndexedAssignment(std::string_view text) -> std::optional<std::string_view>;

// `std::regex_search` of `^([A-Za-z_][A-Za-z0-9_]*\$?)\s*(\([^=]*\))?\s*=(?!=)`.
[[nodiscard]] auto matchStatementAssignment(std::string_view text) -> std::optional<RegexSpan>;

// `\$\{\d+:([^}]*)\}`, a snippet placeholder.
[[nodiscard]] auto findSnippetPlaceholder(std::string_view text, std::size_t from = 0)
  -> std::optional<RegexSpan>;

// `text` without a trailing `\s+SECTION(?:OFFILE)?$`, icase.
[[nodiscard]] auto withoutSectionKeyword(std::string_view text) -> std::string_view;

} // namespace vertexadt
