#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int lines;
  int change;

  std::cin >> lines;

  for (int i = 0; i < lines; i++) {
    std::cin >> change;
    std::cout << change / 25 << ' ';
    change %= 25;
    std::cout << change / 10 << ' ';
    change %= 10;
    std::cout << change / 5 << ' ';
    change %= 5;
    std::cout << change << '\n';
  }

  return 0;
}