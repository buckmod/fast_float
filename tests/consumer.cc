#include <fast_float/fast_float.h>

int main() {
  const char text[] = "3.25!";
  double value = 0;
  auto result = fast_float::from_chars(text, text + 5, value);
  return result.ec != std::errc{} || result.ptr != text + 4 || value != 3.25;
}
