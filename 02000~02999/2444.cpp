#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int lines;

  std::cin >> lines;

  for (int i = 0; i < lines; i++) {
    for (int j0 = 0; j0 < lines - i - 1; j0++) {
      std::cout << ' ';
    }
    for (int j1 = 0; j1 < 2 * i + 1; j1++) {
      std::cout << '*';
    }
    std::cout << '\n';
  }
  for (int i = 0; i < lines - 1; i++) {
    for (int j0 = 0; j0 < i + 1; j0++) {
      std::cout << ' ';
    }
    for (int j1 = 0; j1 < (lines - 1 - i) * 2 - 1; j1++) {
      std::cout << '*';
    }
    std::cout << '\n';
  }

  return 0;
}