#include <iostream>

int global_uninit;

namespace a {
int x = 63;
int y = 45;
} // namespace a

namespace b {
int x = 23;
int y = 34;
} // namespace b

auto main() -> int {

  {
    namespace a_alias = a;
    using namespace a;
    // using namespace b; -> causes ambiguity to the compiler as both ns's have
    // x var
    std::cout << "a::x : " << x << "\n";
    std::cout << "a::y : " << y << "\n";
  }
  {
    using namespace b;
    std::cout << "b::x : " << x << "\n";
    std::cout << "b::y : " << y << "\n";
  }

  int local_uninit;
  std::cout << "global_uninit : " << global_uninit
            << "\n"; // always init to zero by default
  std::cout << "local_uninit : " << local_uninit << "\n"; // undetermined value

  return 0;
}
