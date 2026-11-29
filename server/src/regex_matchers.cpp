#include "regex_matchers.h"

#include "regex_classes.h"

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

} // namespace vertexadt
