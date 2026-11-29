#include <iostream>

const int global = 0;
const static int static_global = 1;

class Thing {
public:
  static int num_things;
  Thing() { num_things++; }
  ~Thing() { num_things--; }
};

int Thing::num_things = 0;

auto main() -> int {
  int local = 2;
  static int static_local = 3;
  const int *manual_local = new int;

  std::cout << "global address : " << &global << "\n";
  std::cout << "static global address : " << &static_global << "\n";
  std::cout << "local address : " << &local << "\n";
  std::cout << "static local address : " << &static_local << "\n";
  std::cout << "manual_local address : " << manual_local << "\n";

  std::cout << "nt : " << Thing::num_things << "\n";
  Thing thing1;
  Thing thing2;
  std::cout << "nt : " << Thing::num_things << "\n";
  thing1.~Thing();
  thing2.~Thing();
  std::cout << "nt : " << Thing::num_things << "\n";

  std::cout << "endf\n";

  return 0;
}
