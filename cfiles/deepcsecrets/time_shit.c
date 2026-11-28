#include <limits.h>
#include <stdio.h>
#include <time.h>

int main(void) {
  const int a = INT_MAX;
  const long b = LONG_MAX;
  const time_t iter = INT_MAX;
  long multiplier = LONG_MAX / INT_MAX;
  printf("multiplier : %ld\n", b / a);
  long year = multiplier * 68;
  printf("%ld\n", year);
  return 0;
}
