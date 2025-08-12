#include <iostream>

constexpr int g_coin_a = 500;
constexpr int g_coin_b = 100;
constexpr int g_coin_c = 50;

int getInput() {
  int i{};
  std::cin >> i;
  return i;
}

int main() {
  int a{getInput()};
  int b{getInput()};
  int c{getInput()};
  int x{getInput()};

  int total{};
  for (int i{}; i <= a; i++) {
    for (int j{}; j <= b; j++) {
      for (int k{}; k <= c; k++) {
        if ((i * g_coin_a + j * g_coin_b + k * g_coin_c) == x)
          total++;
      }
    }
  }
  std::cout << total;
}
