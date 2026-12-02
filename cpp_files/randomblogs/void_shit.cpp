#include <iostream>

void increase(void *data, int psize) {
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

auto main() -> int {
  char ch = 'a';
  int x = 143;
  increase(&ch, sizeof(ch));
  increase(&x, sizeof(x));
  std::cout << ch << " " << x << "\n";
  return 0;
}
