// Math in set_*_param values (test-fixtures/math-in-set-param/TESTING.md):
// catalog::hasTopLevelMath decides what draws the vertexadt/math-in-set-param
// warning on a noMath slot.
#include "catalog/table_validator.h"

#include <iostream>
#include <string>

using vertexadt::catalog::hasTopLevelMath;

namespace {

int failures = 0;

void expect(std::string_view text, bool want)
{
  const bool got = hasTopLevelMath(text);
  std::cout << (got == want ? "  ok   " : "  FAIL ") << '`' << text << "` -> " << (got ? "math" : "no math")
            << '\n';
  if (got != want)
  {
    ++failures;
  }
}

} // namespace

int main()
{
  // Math: warns.
  expect("halfwidthofdoor/2", true);
  expect("a+b", true);
  expect("a - b", true);
  expect("a*b", true);
  expect("-x", true);
  expect("+x", true);
  expect("P1+P2", true);
  expect("arr(i)+1", true);
  expect(" w / 2 ", true);

  // Not math: no warning.
  expect("halfwidthofdoor", false);
  expect("\"2-3\"", false);
  expect("'a/b'", false);
  expect("-1", false);
  expect("-1.5", false);
  expect("+5", false);
  expect("1e-3", false);
  expect("1.5E+3", false);
  expect(".5", false);
  expect("arr(i+1)", false);
  expect("s$&t$", false);
  expect("\"a\" & b$", false);
  expect("", false);

  if (failures > 0)
  {
    std::cout << failures << " failure(s)\n";
    return 1;
  }
  std::cout << "math-in-set-param-test: all passed\n";
  return 0;
}
