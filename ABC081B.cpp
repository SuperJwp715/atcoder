#include <algorithm>
#include <iostream>
#include <limits>
#include <vector>

int main() {
  int n{};
  std::cin >> n;

  std::vector<int> a{};
  int cur{};
  for (int i{0}; i < n; i++) {
    std::cin >> cur;
    a.push_back(cur);
  }

  int total{std::numeric_limits<int>::max()};
  for (auto i : a) {
    int count{};
    while (i % 2 == 0) {
      i /= 2;
      count++;
    }
    total = std::min(total, count);
  }
  std::cout << total;
}
