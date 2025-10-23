#include <iostream>

int main() {
  int n1;
  int n2;

  std::cin >> n1 >> n2;
  std::cout << n1 + n2 << '\n'
            << n1 - n2 << '\n'
            << n1 * n2 << '\n'
            << n1 / n2 << '\n'
            << n1 % n2;
}