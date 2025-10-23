#include <iostream>

int main() {
  int stage;

  std::cin >> stage;

  for (int i = 1; i <= 9; i++)
    std::cout << stage << " * " << i << " = " << stage * i << '\n';
}