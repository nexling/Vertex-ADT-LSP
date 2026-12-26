#include "text_util.h"

#include "ascii.h"
#include "regex_matchers.h"
#include "utf16_text.h"

#include <algorithm>
#include <charconv>

namespace vertexadt {
namespace {

bool isAsciiSpace(unsigned char ch)
{
  return ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n' || ch == '\v' || ch == '\f';
}

// First position outside quotes, at or after which `found(i)` holds. One pass
// with the quote state of `isInsideQuotes`; `found` must not accept a quote.
template<class Found>
auto findOutsideQuotes(std::string_view line, std::size_t limit, Found found) -> std::size_t
{
  char active = 0;
  for (std::size_t i = 0; i < limit; ++i)
  {
    const char ch = line[i];
    if (active)
    {
      if (ch == active) active = 0;
    }
    else if (ch == '"' || ch == '\'')
    {
      active = ch;
    }
    else if (found(i))
    {
      return i;
    }
  }
  return std::string_view::npos;
}

// Position of the first `;!` outside quotes.
auto validationCommentStart(std::string_view line) -> std::size_t
{
  // Most lines have none; `find` is vectorised.
  if (line.find(";!") == std::string_view::npos)
  {
    return std::string_view::npos;
  }
  return findOutsideQuotes(
    line, line.size() - 1, [&](std::size_t i) { return line[i] == ';' && line[i + 1] == '!'; });
}

} // namespace

auto splitLines(std::string_view text) -> std::vector<std::string_view>
{
  std::vector<std::string_view> lines;
  std::size_t start = 0;
  while (start <= text.size())
  {
    const auto end = text.find('\n', start);
    if (end == std::string_view::npos)
    {
      lines.push_back(text.substr(start));
      break;
    }
    lines.push_back(text.substr(start, end - start));
    start = end + 1;
  }
  return lines;
}

auto trim(std::string_view text) -> std::string_view
{
  std::size_t begin = 0;
  while (begin < text.size() && isAsciiSpace(static_cast<unsigned char>(text[begin])))
  {
    ++begin;
  }
  std::size_t end = text.size();
  while (end > begin && isAsciiSpace(static_cast<unsigned char>(text[end - 1])))
  {
    --end;
  }
  return text.substr(begin, end - begin);
}

auto toLowerAscii(std::string_view text) -> std::string
{
  std::string out(text);
  for (char& ch : out)
  {
    ch = static_cast<char>(ascii::tolower(static_cast<unsigned char>(ch)));
  }
  return out;
}

auto replaceBackslashes(std::string_view text) -> std::string
{
  std::string out(text);
  for (char& ch : out)
  {
    if (ch == '\\')
    {
      ch = '/';
    }
  }
  return out;
}

auto normalizeFsPath(std::string_view path) -> std::string
{
  auto out = replaceBackslashes(path);
  while (out.size() > 1 && (out.back() == '/' || out.back() == '\\'))
  {
    out.pop_back();
  }
  return toLowerAscii(out);
}

bool isInsideQuotes(std::string_view line, std::size_t position)
{
  char active = 0;
  const auto n = std::min(position, line.size());
  for (std::size_t i = 0; i < n; ++i)
  {
    if (active)
    {
      if (line[i] == active)
      {
        active = 0;
      }
      continue;
    }
    if (line[i] == '"' || line[i] == '\'')
    {
      active = line[i];
    }
  }
  return active != 0;
}

auto findBangCommentIndex(std::string_view line) -> std::ptrdiff_t
{
  // `;`, `!` and quotes are ASCII, so a byte scan finds the same position as
  // Node's code-unit scan.
  const auto start = validationCommentStart(line);
  return start == std::string_view::npos ? -1 : static_cast<std::ptrdiff_t>(start);
}

bool lineHasIgnoreClose(std::string_view line)
{
  const auto commentIndex = findBangCommentIndex(line);
  if (commentIndex < 0)
  {
    return false;
  }
  const auto suffix = utf8To16(line.substr(static_cast<std::size_t>(commentIndex)));
  const auto matchesAt = [&](std::size_t at, std::u16string_view lowerWord)
  {
    if (at + lowerWord.size() > suffix.size())
    {
      return false;
    }
    for (std::size_t k = 0; k < lowerWord.size(); ++k)
    {
      if (asciiLower(suffix[at + k]) != lowerWord[k])
      {
        return false;
      }
    }
    return true;
  };
  for (std::size_t i = 0; i < suffix.size(); ++i)
  {
    if ((i > 0 && isJsWord(suffix[i - 1])) || !matchesAt(i, u"ignore"))
    {
      continue;
    }
    auto j = i + 6;
    if (j >= suffix.size() || !isJsSpace(suffix[j]))
    {
      continue;
    }
    j = skipJsSpace(suffix, j);
    if (matchesAt(j, u"close") && (j + 5 == suffix.size() || !isJsWord(suffix[j + 5])))
    {
      return true;
    }
  }
  return false;
}

auto stripValidationComment(std::string_view line) -> std::string
{
  return std::string(withoutValidationComment(line));
}

auto withoutValidationComment(std::string_view line) -> std::string_view
{
  return line.substr(0, validationCommentStart(line));
}

bool isSharedPerLineSkip(std::string_view raw)
{
  const auto trimmed = trim(raw);
  return trimmed.empty()
    || trimmed.starts_with("!")
    || trimmed.starts_with("messagebox")
    || trimmed.starts_with("##")
    || trimmed.ends_with("##")
    || trimmed.starts_with("debug")
    || (trimmed.front() == '#' && trimmed.back() == '#')
    || trimmed.starts_with("# attributes on");
}

bool isInlineIfThen(std::string_view trimmed)
{
  return hasIfThen(trimmed);
}

auto findInlineBangCommentIndex(std::string_view line) -> std::ptrdiff_t
{
  const auto start = line.find('!') == std::string_view::npos
    ? std::string_view::npos
    : findOutsideQuotes(line, line.size(), [&](std::size_t i) { return line[i] == '!'; });
  return start == std::string_view::npos ? -1 : static_cast<std::ptrdiff_t>(start);
}

bool isBangComment(std::string_view text)
{
  const auto trimmed = trim(text);
  return !trimmed.empty() && trimmed.front() == '!';
}

// Head only (docs/adr/0025-debug-trace-fast-path.md): the dump header is the
// first line, and a whole-text search cost a full scan per caller.
bool isDebugDump(std::string_view text)
{
  const auto head = text.substr(0, std::min<std::size_t>(text.size(), 4096));
  return head.find("START OF DEBUG in FILE") != std::string_view::npos
    || head.find("START OF DEBUG in SECTION") != std::string_view::npos;
}

bool isVxdbaseWinstyleShell(std::string_view text)
{
  if (text.empty())
  {
    return false;
  }
  const auto lines = splitLines(text);
  if (!parseFileSections(lines).empty())
  {
    return false;
  }
  for (const auto line : lines)
  {
    const auto trimmed = trim(line);
    if (trimmed.empty() || trimmed.front() == '!')
    {
      continue;
    }
    if (startsWithVxdbaseWinstyle(trimmed))
    {
      return true;
    }
  }
  return false;
}

bool isValidationExcluded(std::string_view text)
{
  return isDebugDump(text) || isVxdbaseWinstyleShell(text);
}

auto parseFileSections(const std::vector<std::string_view>& lines) -> std::vector<NamedSection>
{
  struct Open
  {
    std::string name;
    int line = 0;
  };
  std::vector<Open> stack;
  std::vector<NamedSection> sections;
  for (int i = 0; i < static_cast<int>(lines.size()); ++i)
  {
    if (lines[static_cast<std::size_t>(i)].empty()
        || lines[static_cast<std::size_t>(i)].front() != '#')
    {
      continue;
    }
    const auto marker = matchSectionMarker(trim(lines[static_cast<std::size_t>(i)]));
    if (!marker)
    {
      continue;
    }
    const auto name = std::string(*marker);
    auto open = std::find_if(stack.begin(), stack.end(), [&](const Open& item) {
      return item.name == name;
    });
    if (open == stack.end())
    {
      stack.push_back(Open{.name = name, .line = i});
    }
    else
    {
      sections.push_back(NamedSection{
        .name = name,
        .openLine = open->line,
        .closeLine = i,
      });
      stack.erase(open);
    }
  }
  return sections;
}

auto sectionNameForLine(int line, const std::vector<NamedSection>& sections) -> std::string
{
  for (const auto& section : sections)
  {
    if (line > section.openLine && line < section.closeLine)
    {
      return section.name;
    }
  }
  return {};
}

bool isVerificationIgnoredSection(std::string_view sectionName)
{
  return sectionName == "EDIT_FORM";
}

bool lineInVerificationIgnoredSection(int line, const std::vector<NamedSection>& sections)
{
  return isVerificationIgnoredSection(sectionNameForLine(line, sections));
}

auto captureHoverComment(std::string_view line) -> std::optional<std::string>
{
  // Hand match of the first `;\s*!"([^"]*)"`.
  for (auto semi = line.find(';'); semi != std::string_view::npos; semi = line.find(';', semi + 1))
  {
    auto i = semi + 1;
    while (i < line.size() && isAsciiSpace(static_cast<unsigned char>(line[i])))
    {
      ++i;
    }
    if (i + 1 >= line.size() || line[i] != '!' || line[i + 1] != '"')
    {
      continue;
    }
    const auto close = line.find('"', i + 2);
    if (close != std::string_view::npos)
    {
      return std::string(line.substr(i + 2, close - i - 2));
    }
  }
  return std::nullopt;
}

auto expectedCallParamCountFromText(
  std::string_view text,
  std::optional<std::string_view> targetSection) -> int
{
  // One search over the whole text; line numbers and sections only when a hit
  // needs them.
  const auto inSection = targetSection && !targetSection->empty();
  std::optional<std::vector<NamedSection>> sections;
  int line = 0;
  std::size_t lineCountedTo = 0;
  int maxIndex = 0;
  for (auto match = findCallParamGet(text); match; match = findCallParamGet(text, match->end()))
  {
    const auto digits = matchCallParamName(text.substr(match->groupPosition, match->groupLength));
    // `\s` also matches a line break; an assignment is on one line.
    if (!digits || text.substr(match->position, match->length).find('\n') != std::string_view::npos)
    {
      continue;
    }
    int index = 0;
    if (std::from_chars(digits->data(), digits->data() + digits->size(), index).ec != std::errc{}
        || index <= maxIndex)
    {
      continue;
    }
    if (inSection)
    {
      if (!sections)
      {
        sections = parseFileSections(splitLines(text));
      }
      line += static_cast<int>(std::count(
        text.begin() + static_cast<std::ptrdiff_t>(lineCountedTo),
        text.begin() + static_cast<std::ptrdiff_t>(match->position), '\n'));
      lineCountedTo = match->position;
      if (sectionNameForLine(line, *sections) != *targetSection)
      {
        continue;
      }
    }
    maxIndex = index;
  }
  return maxIndex;
}

bool isLocalSlotName(std::string_view name)
{
  return matchesLocalSlotName(name);
}

auto stripPathQuotes(std::string_view value) -> std::string
{
  const auto trimmed = trim(value);
  if (trimmed.size() >= 2)
  {
    const auto first = trimmed.front();
    const auto last = trimmed.back();
    if ((first == '"' && last == '"') || (first == '\'' && last == '\''))
    {
      return std::string(trimmed.substr(1, trimmed.size() - 2));
    }
  }
  return std::string(trimmed);
}

namespace {

bool isSuffixWordChar(unsigned char ch)
{
  return ascii::isalnum(ch) != 0 || ch == '_';
}

bool isSuffixIdentStart(unsigned char ch)
{
  return ascii::isalpha(ch) != 0 || ch == '_';
}

bool isSectionKeyword(std::string_view token)
{
  const auto lower = toLowerAscii(token);
  return lower == "section" || lower == "sectionoffile";
}

// Balanced quotes, or a lone leading quote (an unterminated token).
auto stripPathQuotesLoose(std::string_view value) -> std::string
{
  auto stripped = stripPathQuotes(value);
  if (!stripped.empty() && (stripped.front() == '"' || stripped.front() == '\''))
  {
    stripped.erase(0, 1);
  }
  return stripped;
}

} // namespace

auto splitIncludeCallTarget(std::string_view rawPath, std::string_view lineRemainder)
  -> IncludeCallTarget
{
  IncludeCallTarget result;
  auto pathPart = std::string(trim(replaceBackslashes(stripPathQuotesLoose(rawPath))));

  // `^(.+?)\s+([A-Za-z_]\w*)$` on the path.
  std::size_t identStart = pathPart.size();
  while (identStart > 0 && isSuffixWordChar(static_cast<unsigned char>(pathPart[identStart - 1])))
  {
    --identStart;
  }
  if (identStart > 0 && identStart < pathPart.size()
      && isAsciiSpace(static_cast<unsigned char>(pathPart[identStart - 1]))
      && isSuffixIdentStart(static_cast<unsigned char>(pathPart[identStart])))
  {
    const auto token = pathPart.substr(identStart);
    const auto prefix = std::string(trim(std::string_view(pathPart).substr(0, identStart)));
    if (!prefix.empty())
    {
      if (!isSectionKeyword(token))
      {
        result.targetSection = token;
      }
      pathPart = prefix;
    }
  }
  result.filePath = std::move(pathPart);

  const auto remainder = trim(lineRemainder);
  if (!remainder.empty() && isSuffixIdentStart(static_cast<unsigned char>(remainder.front())))
  {
    std::size_t end = 1;
    while (end < remainder.size() && isSuffixWordChar(static_cast<unsigned char>(remainder[end])))
    {
      ++end;
    }
    const auto token = remainder.substr(0, end);
    if (!isSectionKeyword(token))
    {
      result.targetSection = std::string(token);
    }
  }
  return result;
}

} // namespace vertexadt
