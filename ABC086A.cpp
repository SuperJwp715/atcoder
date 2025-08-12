#include <iostream>

int getNum() {
  int t{};
  std::cin >> t;
  return t;
}

int main() {
  int a{getNum()};
  int b{getNum()};

  int product{a * b};

  std::cout << ((product & 1) ? "Odd" : "Even");
}
