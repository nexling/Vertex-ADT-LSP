#pragma once

namespace vertexadt::ascii {

// The <cctype> functions as they answer in the "C" locale, the only one this
// program runs in. The CRT versions are calls that look the locale up each
// time, which shows in per-byte loops over every line of a file.
// Same contract: `ch` is an unsigned char value (or EOF).

[[nodiscard]] constexpr bool isdigit(int ch)
{
  return ch >= '0' && ch <= '9';
}

[[nodiscard]] constexpr bool isalpha(int ch)
{
  return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

[[nodiscard]] constexpr bool isalnum(int ch)
{
  return isalpha(ch) || isdigit(ch);
}

[[nodiscard]] constexpr bool isspace(int ch)
{
  return ch == ' ' || (ch >= '\t' && ch <= '\r');
}

[[nodiscard]] constexpr int tolower(int ch)
{
  return ch >= 'A' && ch <= 'Z' ? ch + ('a' - 'A') : ch;
}

[[nodiscard]] constexpr int toupper(int ch)
{
  return ch >= 'a' && ch <= 'z' ? ch - ('a' - 'A') : ch;
}

} // namespace vertexadt::ascii
