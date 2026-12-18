#include "Point.hpp"
#include <iostream>

using namespace myLibrary; // NOLINT

// 各行の先頭のラベルは、何を確認した結果かを示す。
int main() {
  const Point p1{1, 2};
  const Point p2{3, 4};

  std::cout << std::boolalpha;
  std::cout << "add: " << ((p1 + p2) == Point{4, 6}) << '\n';
  std::cout << "length: " << (p2.length() == 5.0) << '\n';
  std::cout << "manhattanDistance: " << (p2.manhattanDistance() == 7) << '\n';
  std::cout << "All: " << (Point::All(3) == Point{3, 3}) << '\n';
  std::cout << "Zero: " << (Point::Zero() == Point{0, 0}) << '\n';
}
