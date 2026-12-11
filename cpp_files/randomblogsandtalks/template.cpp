#include <iostream>

using namespace std;

template <typename T, int N> auto fixed_multiply(T val) -> T { return val * N; }

auto main() -> int {
  const int a = 2, b = 3;
  cout << "Mulitply 10 by 2 (N) : " << fixed_multiply<int, a>(10) << "\n";
  cout << "Multiply 15 by 3 (N) : " << fixed_multiply<int, b>(15) << "\n";
  return 0;
}
