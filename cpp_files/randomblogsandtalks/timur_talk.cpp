#include <iostream>

auto main() -> int {
  constexpr size_t size = 2 << 2;
  std::cout << size << "\n";
  return 0;
}
