#include <cassert>
#include <iostream>
class Rectangle {
  int width, height;

public:
  Rectangle() : width{0}, height{0} {};
  auto set_values(int, int);
  auto area() -> int {
    assert(width != 0 && height != 0);
    return width * height;
  }
};
auto Rectangle::set_values(int w, int h) {
  width = w;
  height = h;
  std::cout << "<console> Values set.\n";
}

// operator shit
class Vector {
  int x, y;

public:
  Vector() : x{0}, y{0} {};
  Vector(int a, int b) : x{a}, y{b} {};
  auto operator+(const Vector &param) -> Vector {
    Vector temp;
    temp.x = x + param.x;
    temp.y = y + param.y;
    return temp;
  }
  auto get_x() const -> int { return x; }
  auto get_y() const -> int { return y; }
  auto set_x(int a) { x = a; }
  auto set_y(int b) { y = b; }
};

auto operator-(const Vector &lhs, const Vector &rhs) -> Vector {
  Vector temp;
  temp.set_x(lhs.get_x() - rhs.get_x());
  temp.set_y(lhs.get_y() - rhs.get_y());
  return temp;
}

// static shit
class Dummy {
  static int count;
  // inline static int count = 0;

public:
  Dummy() { count++; }
  auto get_count() -> int { return count; }
};

int Dummy::count = 0; // static members of a class need to be declared specially
                      // unlike normal vars.
// also using the inline init def in the class itself is best.

auto main() -> int {
  Rectangle rect, rectb;
  rect.set_values(20, 30);
  auto result = rect.area();
  std::cout << "<console> area : " << result << "\n";

  Vector a{10, 20};
  Vector b{23, 65};
  auto c = a + b;
  std::cout << "x of c : " << c.get_x() << " ; y of c : " << c.get_y()
            << " ;\n";
  auto d = b - a;
  std::cout << "x of d : " << d.get_x() << " ; y of d : " << d.get_y()
            << " ;\n";

  Dummy x, y;
  std::cout << "Count of Dummy x, y, z respc.: " << x.get_count() << " "
            << y.get_count() << " \n";
  Dummy z;

  std::cout << "Count of Dummy x, y, z respc.: " << x.get_count() << " "
            << y.get_count() << " " << z.get_count() << " \n";
  return 0;
}
