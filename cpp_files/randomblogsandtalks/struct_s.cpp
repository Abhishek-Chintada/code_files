#include <iostream>
#include <string>

struct movies_t {
  std::string title;
  int year;
} mine, yours;

auto print_movies(movies_t movie) {
  std::cout << "Movie name : " << movie.title << " ";
  std::cout << "(" << movie.year << ")\n";
}

auto main() -> int {
  std::string mystr;

  mine.title = "A Space Odyssey";
  mine.year = 1968;

  std::cout << "Enter title : ";
  getline(std::cin, yours.title);
  std::cout << "Enter year : ";
  std::cin >> yours.year;

  std::cout << "My movie : \n";
  print_movies(mine);
  std::cout << "Your movie : \n";
  print_movies(yours);

  return 0;
}
