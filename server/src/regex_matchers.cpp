#include "regex_matchers.h"

#include "regex_classes.h"

#include <algorithm>

namespace vertexadt {
namespace {

// icase over `char` in the classic locale: only ASCII letters fold.
char foldAscii(char ch)
{
  return (ch >= 'A' && ch <= 'Z') ? static_cast<char>(ch - 'A' + 'a') : ch;
}

// `lowerWord` (lowercase ASCII) matches icase at `pos`.
bool hasWordAt(std::string_view text, std::size_t pos, std::string_view lowerWord)
{
  if (pos + lowerWord.size() > text.size())
  {
    return false;
  }
  for (std::size_t i = 0; i < lowerWord.size(); ++i)
  {
    if (foldAscii(text[pos + i]) != lowerWord[i])
    {
      return false;
    }
  }
  return true;
}

// `\b` before a word character at `pos`.
bool wordStartsAt(std::string_view text, std::size_t pos)
{
  return pos == 0 || !isRegexWord(text[pos - 1]);
}

// End of `[A-Za-z0-9_-]*` from `i`.
std::size_t nameRunEnd(std::string_view text, std::size_t i)
{
  while (i < text.size() && (isRegexWord(text[i]) || text[i] == '-'))
  {
    ++i;
  }
  return i;
}

// `(?=\s*=)` at `i`.
bool equalsAhead(std::string_view text, std::size_t i)
{
  i = skipRegexSpace(text, i);
  return i < text.size() && text[i] == '=';
}

bool isQuote(char ch)
{
  return ch == '"' || ch == '\'';
}

// `call\s*\(\s*` at `pos`: the index after it.
std::optional<std::size_t> callParenPrefix(std::string_view text, std::size_t pos)
{
  if (foldAscii(text[pos]) != 'c' || !hasWordAt(text, pos, "call"))
  {
    return std::nullopt;
  }
  auto i = skipRegexSpace(text, pos + 4);
  if (i >= text.size() || text[i] != '(')
  {
    return std::nullopt;
  }
  return skipRegexSpace(text, i + 1);
}

} // namespace

auto findResourceCommandCall(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  // Alternation order matters: the first alternative that completes wins.
  static constexpr std::string_view kCommands[] = {
    "dbcreate", "dbclose_by_name", "dbopen", "dbclose", "open", "close", "dwgopen_bg"};
  for (auto pos = from; pos < text.size(); ++pos)
  {
    // Every alternative starts with d, o or c.
    const auto first = foldAscii(text[pos]);
    if ((first != 'd' && first != 'o' && first != 'c') || !wordStartsAt(text, pos))
    {
      continue;
    }
    for (const auto command : kCommands)
    {
      if (!hasWordAt(text, pos, command))
      {
        continue;
      }
      const auto paren = skipRegexSpace(text, pos + command.size());
      if (paren < text.size() && text[paren] == '(')
      {
        return RegexSpan{
          .position = pos, .length = paren + 1 - pos, .groupPosition = pos, .groupLength = command.size()};
      }
    }
  }
  return std::nullopt;
}

auto findDwgcloseWord(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  constexpr std::string_view kWord = "dwgclose";
  for (auto pos = from; pos < text.size(); ++pos)
  {
    if (foldAscii(text[pos]) != 'd' || !wordStartsAt(text, pos) || !hasWordAt(text, pos, kWord))
    {
      continue;
    }
    const auto after = pos + kWord.size();
    if (after == text.size() || !isRegexWord(text[after]))
    {
      return RegexSpan{.position = pos, .length = kWord.size(), .groupPosition = pos, .groupLength = 0};
    }
  }
  return std::nullopt;
}

auto findCallQuotedTarget(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  for (auto pos = from; pos < text.size(); ++pos)
  {
    const auto open = callParenPrefix(text, pos);
    if (!open || *open >= text.size() || !isQuote(text[*open]))
    {
      continue;
    }
    const auto group = *open + 1;
    auto end = group;
    while (end < text.size() && !isQuote(text[end]))
    {
      ++end;
    }
    if (end > group && end < text.size())
    {
      return RegexSpan{
        .position = pos, .length = end + 1 - pos, .groupPosition = group, .groupLength = end - group};
    }
  }
  return std::nullopt;
}

auto findCallDollarTarget(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  for (auto pos = from; pos < text.size(); ++pos)
  {
    const auto group = callParenPrefix(text, pos);
    if (!group || *group >= text.size() || text[*group] != '$')
    {
      continue;
    }
    auto end = *group + 1;
    while (end < text.size() && !isQuote(text[end]) && text[end] != ',' && text[end] != ')')
    {
      ++end;
    }
    if (end > *group + 1)
    {
      return RegexSpan{
        .position = pos, .length = end - pos, .groupPosition = *group, .groupLength = end - *group};
    }
  }
  return std::nullopt;
}

auto findCallWordTarget(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  for (auto pos = from; pos < text.size(); ++pos)
  {
    if (foldAscii(text[pos]) != 'c' || !wordStartsAt(text, pos) || !hasWordAt(text, pos, "call"))
    {
      continue;
    }
    const auto spaceStart = pos + 4;
    if (spaceStart >= text.size() || !isRegexSpace(text[spaceStart]))
    {
      continue;
    }
    const auto group = skipRegexSpace(text, spaceStart);
    auto end = group;
    while (end < text.size() && !isRegexSpace(text[end]) && text[end] != ',' && text[end] != '(')
    {
      ++end;
    }
    if (end > group)
    {
      return RegexSpan{
        .position = pos, .length = end - pos, .groupPosition = group, .groupLength = end - group};
    }
  }
  return std::nullopt;
}

auto matchSimpleAssignment(std::string_view text) -> std::optional<SimpleAssignment>
{
  if (text.empty() || !(isAsciiLetter(text[0]) || text[0] == '_'))
  {
    return std::nullopt;
  }
  auto nameEnd = regexWordRunEnd(text, 1);
  if (nameEnd < text.size() && text[nameEnd] == '$')
  {
    ++nameEnd;
  }
  const auto equals = skipRegexSpace(text, nameEnd);
  if (equals >= text.size() || text[equals] != '=')
  {
    return std::nullopt;
  }
  const auto rhs = text.substr(equals + 1);
  // `([^=].*|)$`: empty, or a non-`=` byte and then `.` to the end.
  if (!rhs.empty())
  {
    if (rhs[0] == '=')
    {
      return std::nullopt;
    }
    for (std::size_t i = 1; i < rhs.size(); ++i)
    {
      if (isRegexDotExcluded(rhs[i]))
      {
        return std::nullopt;
      }
    }
  }
  return SimpleAssignment{.name = text.substr(0, nameEnd), .rhs = rhs};
}

auto findCallParamGet(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  // `get(` is the rare part; the rest is checked outwards from it. Only spaces,
  // `=` and `$` sit between the first word and `get(`, so the first `get(` that
  // fits is the leftmost match.
  constexpr std::string_view kGet = "get(";
  for (auto get = text.find(kGet, from); get != std::string_view::npos; get = text.find(kGet, get + 1))
  {
    const auto dollar = skipRegexSpace(text, get + kGet.size());
    if (dollar >= text.size() || text[dollar] != '$')
    {
      continue;
    }
    const auto group = dollar + 1;
    const auto groupEnd = regexWordRunEnd(text, group);
    const auto close = skipRegexSpace(text, groupEnd);
    if (groupEnd == group || close >= text.size() || text[close] != ')')
    {
      continue;
    }
    auto i = get;
    while (i > from && isRegexSpace(text[i - 1])) --i;
    if (i == from || text[i - 1] != '=')
    {
      continue;
    }
    --i;
    while (i > from && isRegexSpace(text[i - 1])) --i;
    if (i > from && text[i - 1] == '$') --i;
    const auto wordEnd = i;
    while (i > from && isRegexWord(text[i - 1])) --i;
    if (i == wordEnd)
    {
      continue;
    }
    return RegexSpan{
      .position = i, .length = close + 1 - i, .groupPosition = group, .groupLength = groupEnd - group};
  }
  return std::nullopt;
}

auto matchCallParamName(std::string_view name) -> std::optional<std::string_view>
{
  constexpr std::string_view kPrefix = "callparam";
  if (name.size() <= kPrefix.size() || !hasWordAt(name, 0, kPrefix))
  {
    return std::nullopt;
  }
  const auto digits = name.substr(kPrefix.size());
  for (const char ch : digits)
  {
    if (!isAsciiDigit(ch))
    {
      return std::nullopt;
    }
  }
  return digits;
}

auto matchSectionMarker(std::string_view text) -> std::optional<std::string_view>
{
  if (text.size() < 3 || text.front() != '#' || text.back() != '#'
      || !(isAsciiLetter(text[1]) || text[1] == '_')
      || regexWordRunEnd(text, 1) != text.size() - 1)
  {
    return std::nullopt;
  }
  return text.substr(1, text.size() - 2);
}

bool hasIfThen(std::string_view text)
{
  for (std::size_t start = 0; start + 2 < text.size(); ++start)
  {
    if (foldAscii(text[start]) != 'i' || foldAscii(text[start + 1]) != 'f'
        || !isRegexSpace(text[start + 2]))
    {
      continue;
    }
    // Both `\s+` can take their whole space run, so `.*` only has to cover
    // the bytes between the runs.
    const auto dotStart = skipRegexSpace(text, start + 2);
    auto firstBreak = dotStart;
    while (firstBreak < text.size() && !isRegexDotExcluded(text[firstBreak])) ++firstBreak;
    for (auto i = start + 4; i + 4 < text.size(); ++i)
    {
      if (foldAscii(text[i]) != 't' || !isRegexSpace(text[i - 1]) || !isRegexSpace(text[i + 4])
          || !hasWordAt(text, i, "then"))
      {
        continue;
      }
      auto spaceStart = i;
      while (spaceStart > dotStart && isRegexSpace(text[spaceStart - 1])) --spaceStart;
      if (spaceStart <= dotStart || spaceStart <= firstBreak)
      {
        return true;
      }
    }
  }
  return false;
}

bool matchesLocalSlotName(std::string_view name)
{
  if (!name.empty() && name.back() == '$')
  {
    name.remove_suffix(1);
  }
  if (name.empty() || name.front() != 'l')
  {
    return false;
  }
  std::size_t i = 1;
  while (i < name.size() && isAsciiDigit(name[i])) ++i;
  if (i == 1 || i >= name.size() || !isAsciiLetter(name[i]))
  {
    return false;
  }
  while (i < name.size() && (isRegexWord(name[i]) || name[i] == '-')) ++i;
  return i == name.size();
}

bool startsWithVxdbaseWinstyle(std::string_view text)
{
  constexpr std::string_view kWord = "vxdbase_winstyle";
  return hasWordAt(text, 0, kWord) && (text.size() == kWord.size() || !isRegexWord(text[kWord.size()]));
}

// In both assignment finders a shorter name leaves a name byte next, which
// neither `$`, `(` nor `\s*=` accepts, so only the whole run can match; and a
// later `\b` start inside the run (after `-`) reaches the same run end, so a
// failed run is skipped whole.
auto findStringAssignName(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  for (auto pos = from; pos < text.size();)
  {
    if (!isAsciiLetter(text[pos]) || !wordStartsAt(text, pos))
    {
      ++pos;
      continue;
    }
    const auto end = nameRunEnd(text, pos);
    if (end < text.size() && text[end] == '$' && equalsAhead(text, end + 1))
    {
      return RegexSpan{
        .position = pos, .length = end + 1 - pos, .groupPosition = pos, .groupLength = end - pos};
    }
    pos = end;
  }
  return std::nullopt;
}

auto findAssignName(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  for (auto pos = from; pos < text.size();)
  {
    if (!isAsciiLetter(text[pos]) || !wordStartsAt(text, pos))
    {
      ++pos;
      continue;
    }
    const auto end = nameRunEnd(text, pos);
    // `\b` after the name: the run ends in a word byte.
    if (isRegexWord(text[end - 1]))
    {
      auto after = end;
      if (after < text.size() && text[after] == '(')
      {
        // Skipping the optional group would leave `(` where `\s*=` must match.
        const auto close = text.find(')', after + 1);
        after = close == std::string_view::npos ? text.size() : close + 1;
      }
      if (equalsAhead(text, after))
      {
        return RegexSpan{
          .position = pos, .length = after - pos, .groupPosition = pos, .groupLength = end - pos};
      }
    }
    pos = end;
  }
  return std::nullopt;
}

auto findSetName(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  constexpr std::string_view kSet = "set";
  for (auto pos = text.find(kSet, from); pos != std::string_view::npos; pos = text.find(kSet, pos + 1))
  {
    const auto spaceBegin = pos + kSet.size();
    const auto name = skipRegexSpace(text, spaceBegin);
    if (!wordStartsAt(text, pos) || name == spaceBegin || name >= text.size() || !isAsciiLetter(text[name]))
    {
      continue;
    }
    // `\b` after the name backtracks over trailing `-`s.
    auto end = nameRunEnd(text, name);
    while (text[end - 1] == '-') --end;
    return RegexSpan{
      .position = pos, .length = end - pos, .groupPosition = name, .groupLength = end - name};
  }
  return std::nullopt;
}

namespace {

// Calls `found` with the index after each `\b<name>\s*=\s*` until it returns true.
template<class Found>
void eachAssignmentTo(std::string_view text, std::string_view name, Found found)
{
  for (auto pos = text.find(name); pos != std::string_view::npos; pos = text.find(name, pos + 1))
  {
    const auto equals = skipRegexSpace(text, pos + name.size());
    if (wordStartsAt(text, pos) && equals < text.size() && text[equals] == '='
        && found(skipRegexSpace(text, equals + 1)))
    {
      return;
    }
  }
}

} // namespace

auto matchAssignedCall(std::string_view text, std::string_view name) -> std::optional<std::string_view>
{
  std::optional<std::string_view> result;
  eachAssignmentTo(text, name, [&](std::size_t start) {
    const auto end = regexWordRunEnd(text, start);
    const auto paren = skipRegexSpace(text, end);
    if (end > start && paren < text.size() && text[paren] == '(')
    {
      result = text.substr(start, end - start);
    }
    return result.has_value();
  });
  return result;
}

auto matchAssignedName(std::string_view text, std::string_view name) -> std::optional<std::string_view>
{
  std::optional<std::string_view> result;
  eachAssignmentTo(text, name, [&](std::size_t start) {
    if (start < text.size() && isAsciiLetter(text[start]))
    {
      result = text.substr(start, regexWordRunEnd(text, start) - start);
    }
    return result.has_value();
  });
  return result;
}

bool containsIgnoreCase(std::string_view text, std::string_view lowerNeedle)
{
  if (lowerNeedle.size() > text.size())
  {
    return false;
  }
  const auto last = text.size() - lowerNeedle.size();
  for (std::size_t pos = 0; pos <= last; ++pos)
  {
    if (foldAscii(text[pos]) == lowerNeedle[0] && hasWordAt(text, pos, lowerNeedle))
    {
      return true;
    }
  }
  return false;
}

bool hasDbcreateOpen(std::string_view text)
{
  constexpr std::string_view kWord = "dbcreate";
  for (std::size_t pos = 0; pos + kWord.size() < text.size(); ++pos)
  {
    if (foldAscii(text[pos]) == 'd' && hasWordAt(text, pos, kWord) && wordStartsAt(text, pos))
    {
      const auto paren = skipRegexSpace(text, pos + kWord.size());
      if (paren < text.size() && text[paren] == '(')
      {
        return true;
      }
    }
  }
  return false;
}

bool hasThenWord(std::string_view text)
{
  constexpr std::string_view kWord = "then";
  for (std::size_t pos = 0; pos + kWord.size() <= text.size(); ++pos)
  {
    const auto after = pos + kWord.size();
    if (foldAscii(text[pos]) == 't' && hasWordAt(text, pos, kWord) && wordStartsAt(text, pos)
        && (after == text.size() || !isRegexWord(text[after])))
    {
      return true;
    }
  }
  return false;
}

auto matchIfThen(std::string_view text) -> std::optional<IfThenParts>
{
  constexpr std::string_view kThen = "then";
  if (!hasWordAt(text, 0, "if") || (text.size() > 2 && isRegexWord(text[2])))
  {
    return std::nullopt;
  }
  const auto hasBreak = [](std::string_view part) {
    return std::any_of(part.begin(), part.end(), isRegexDotExcluded);
  };
  const auto begin = skipRegexSpace(text, 2);
  for (auto i = begin; i + kThen.size() <= text.size(); ++i)
  {
    const auto after = i + kThen.size();
    if (foldAscii(text[i]) != 't' || !hasWordAt(text, i, kThen) || !wordStartsAt(text, i)
        || (after < text.size() && isRegexWord(text[after])))
    {
      continue;
    }
    // The lazy group stops where the space run before `then` starts.
    auto end = i;
    while (end > begin && isRegexSpace(text[end - 1])) --end;
    const auto condition = text.substr(begin, end - begin);
    if (hasBreak(condition))
    {
      return std::nullopt;
    }
    if (const auto tail = text.substr(after); !hasBreak(tail))
    {
      return IfThenParts{.condition = condition, .tail = tail};
    }
  }
  return std::nullopt;
}

auto matchEqualsZero(std::string_view text) -> std::optional<std::string_view>
{
  const auto trimEnd = [&text] {
    while (!text.empty() && isRegexSpace(text.back())) text.remove_suffix(1);
  };
  if (text.empty() || text.back() != '0')
  {
    return std::nullopt;
  }
  text.remove_suffix(1);
  trimEnd();
  if (text.size() < 2 || text.back() != '=')
  {
    return std::nullopt;
  }
  text.remove_suffix(1);
  // `==?` takes a second `=` when that leaves something for the group.
  if (text.size() >= 2 && text.back() == '=')
  {
    text.remove_suffix(1);
  }
  // The lazy group takes at least one byte, so a leading space stays in it.
  while (text.size() > 1 && isRegexSpace(text.back())) text.remove_suffix(1);
  if (std::any_of(text.begin(), text.end(), isRegexDotExcluded))
  {
    return std::nullopt;
  }
  return text;
}

bool matchesIdentifier(std::string_view text)
{
  return !text.empty() && !isAsciiDigit(text.front()) && regexWordRunEnd(text, 0) == text.size();
}

bool startsWithEnabledFlag(std::string_view text, std::string_view lowerWord)
{
  if (!hasWordAt(text, 0, lowerWord))
  {
    return false;
  }
  const auto one = skipRegexSpace(text, lowerWord.size());
  return one > lowerWord.size() && one < text.size() && text[one] == '1'
    && (one + 1 == text.size() || !isRegexWord(text[one + 1]));
}

auto findTrailingAssignment(std::string_view text) -> std::optional<std::size_t>
{
  const auto skipSpaceBack = [&](std::size_t end) {
    while (end > 0 && isRegexSpace(text[end - 1])) --end;
    return end;
  };
  auto end = skipSpaceBack(text.size());
  if (end == 0 || text[end - 1] != '=')
  {
    return std::nullopt;
  }
  end = skipSpaceBack(end - 1);
  if (end > 0 && text[end - 1] == '$')
  {
    --end;
  }
  // The leftmost letter of the word run before it starts the match.
  std::optional<std::size_t> start;
  for (; end > 0 && isRegexWord(text[end - 1]); --end)
  {
    if (isAsciiLetter(text[end - 1]))
    {
      start = end - 1;
    }
  }
  return start;
}

auto matchIndexedAssignment(std::string_view text) -> std::optional<std::string_view>
{
  if (text.empty() || !isAsciiLetter(text[0]))
  {
    return std::nullopt;
  }
  const auto end = regexWordRunEnd(text, 0);
  auto i = end;
  if (i < text.size() && text[i] == '(')
  {
    i = text.find_first_of("()", i + 1);
    if (i == std::string_view::npos || text[i] != ')')
    {
      return std::nullopt;
    }
    ++i;
  }
  i = skipRegexSpace(text, i);
  if (i >= text.size() || text[i] != '=' || (i + 1 < text.size() && text[i + 1] == '='))
  {
    return std::nullopt;
  }
  return text.substr(0, end);
}

auto matchStatementAssignment(std::string_view text) -> std::optional<RegexSpan>
{
  if (text.empty() || !(isAsciiLetter(text[0]) || text[0] == '_'))
  {
    return std::nullopt;
  }
  auto end = regexWordRunEnd(text, 0);
  if (end < text.size() && text[end] == '$')
  {
    ++end;
  }
  auto i = skipRegexSpace(text, end);
  if (i < text.size() && text[i] == '(')
  {
    // `[^=]*` cannot cross the first `=`, so that one must follow the last `)`.
    const auto open = i;
    i = text.find('=', open);
    if (i == std::string_view::npos)
    {
      return std::nullopt;
    }
    auto close = i;
    while (isRegexSpace(text[close - 1])) --close;
    if (text[close - 1] != ')')
    {
      return std::nullopt;
    }
  }
  if (i >= text.size() || text[i] != '=' || (i + 1 < text.size() && text[i + 1] == '='))
  {
    return std::nullopt;
  }
  return RegexSpan{.position = 0, .length = i + 1, .groupPosition = 0, .groupLength = end};
}

auto findSnippetPlaceholder(std::string_view text, std::size_t from) -> std::optional<RegexSpan>
{
  for (auto pos = text.find("${", from); pos != std::string_view::npos; pos = text.find("${", pos + 1))
  {
    auto i = pos + 2;
    while (i < text.size() && isAsciiDigit(text[i])) ++i;
    if (i == pos + 2 || i >= text.size() || text[i] != ':')
    {
      continue;
    }
    const auto close = text.find('}', i + 1);
    if (close == std::string_view::npos)
    {
      return std::nullopt;
    }
    return RegexSpan{
      .position = pos, .length = close + 1 - pos, .groupPosition = i + 1, .groupLength = close - i - 1};
  }
  return std::nullopt;
}

auto withoutSectionKeyword(std::string_view text) -> std::string_view
{
  for (const std::string_view word : {"section", "sectionoffile"})
  {
    if (text.size() <= word.size() || !hasWordAt(text, text.size() - word.size(), word))
    {
      continue;
    }
    const auto start = text.size() - word.size();
    auto end = start;
    while (end > 0 && isRegexSpace(text[end - 1])) --end;
    if (end < start)
    {
      return text.substr(0, end);
    }
  }
  return text;
}

} // namespace vertexadt
