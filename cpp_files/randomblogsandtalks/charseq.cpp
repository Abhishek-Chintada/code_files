#include <iostream>

auto main() -> int {
  std::string name{};
  std::string age{};
  char name_char[50]{};
  std::cout << "Enter your name : ";
  std::getline(std::cin, name);
  std::cout << "Enter your age : ";
  std::getline(std::cin, age);
  std::cout << "Enter the char string : ";
  std::cin.getline(name_char, 50);
  std::cout << "Your name is " << name << " and your age is " << age << "\n";
  std::cout << "The char string is : " << name_char << "\n";
  char ch = *(name_char + 5);
  std::cout << ch << "\n";
  return 0;
}
