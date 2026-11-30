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

} // namespace vertexadt
