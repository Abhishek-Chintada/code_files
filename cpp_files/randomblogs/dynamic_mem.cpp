#include <iostream>

auto main() -> int {
  int *a = new (std::nothrow) int[10]; // init
  int *link = nullptr;
  int size = 0;
  std::cin >> size;
  if (size > 10) {
    int *extra = new int[size - 10];
    link = extra;
  }

  delete[] a;
  if (link != nullptr)
    delete[] link;
  return 0;
}
