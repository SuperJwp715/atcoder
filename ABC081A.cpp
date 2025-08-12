#include <iostream>

int main() {
  int input{};
  std::cin >> input;

  int total{0};
  for (; input; input /= 10) {
    if (input & 1) {
      total++;
    }
  }
  std::cout << total;
}
