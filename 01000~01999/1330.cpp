#include <iostream>

int main() {
  int a;
  int b;

  std::cin >> a >> b;
  if (a > b)
    std::cout << '>';
  else if (a < b)
    std::cout << '<';
  else
    std::cout << "==";
}