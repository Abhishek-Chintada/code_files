#include <iostream>

template <typename t> auto add_shit(t a, t b) -> t { return a + b; }

auto main() -> int {
  int a = 10, b = 15;
  double a_d = 10.15, b_d = 15.10;
  std::cout << "integers : " << add_shit(a, b) << "\n";
  std::cout << "doubles : " << add_shit(a_d, b_d) << "\n";
  return 0;
}
