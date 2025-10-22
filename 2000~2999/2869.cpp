#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int up;
  int down;
  int bar_length;
  int day = 0;

  std::cin >> up >> down >> bar_length;

  day = (bar_length - down - 1) / (up - down);
  std::cout << day + 1;

  return 0;
}

// 30 7 80
// 30 23 | 53 46 | 76 69 | 80

// 8 4 16
// 8 4 | 12 8 | 16