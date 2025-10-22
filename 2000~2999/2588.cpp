#include <iostream>

int main() {
  int n1;
  int n2;
  int result;
  int temp;

  std::cin >> n1 >> n2;
  result = n1 * n2;

  temp = n2 % 10;
  std::cout << n1 * temp << '\n';

  temp = (n2 / 10) % 10;
  std::cout << n1 * temp << '\n';

  temp = (n2 / 100) % 10;
  std::cout << n1 * temp << '\n';
  std::cout << result;
}