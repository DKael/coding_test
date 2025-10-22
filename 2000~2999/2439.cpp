#include <iostream>

int main() {
  int line;
  std::cin >> line;

  for (int i = 0; i < line; i++) {
    for (int j = i; j < line - 1; j++) std::cout << ' ';
    for (int k = 0; k <= i; k++) std::cout << '*';
    std::cout << '\n';
  }
}