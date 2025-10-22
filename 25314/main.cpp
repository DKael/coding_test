#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int N_byte;
  int quotient;

  std::cin >> N_byte;
  quotient = N_byte / 4;

  for (int i = 0; i < quotient; i++) {
    std::cout << "long ";
  }
  std::cout << "int";

  return 0;
}