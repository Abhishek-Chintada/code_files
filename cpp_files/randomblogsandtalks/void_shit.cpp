#include <iostream>

void increase(
    void *data,
    int psize) { // use of void pointers increases the versatility of the code.
  if (psize == sizeof(char)) {
    char *pchar;
    pchar = (char *)data;
    ++(*pchar);
  } else if (psize == sizeof(int)) {
    int *pint;
    pint = (int *)data;
    ++(*pint);
  }
}

auto addition(int a, int b) -> int { return a + b; }

auto subtraction(int a, int b) -> int { return a - b; }

auto operation(int x, int y, int (*functocall)(int, int)) -> int {
  int g = (*functocall)(x, y);
  return g;
}

auto main() -> int {
  char ch = 'a';
  int x = 143;
  increase(&ch, sizeof(ch));
  increase(&x, sizeof(x));
  std::cout << ch << " " << x << "\n";

  int m = 50, n = 10;
  std::cout << operation(m, n, addition) << "\n";
  std::cout << operation(m, n, subtraction) << "\n";

  return 0;
}
