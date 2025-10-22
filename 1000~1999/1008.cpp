#include <iomanip>
#include <iostream>

int main() {
  double n1;
  double n2;

  std::cin >> n1 >> n2;
  std::cout << std::setprecision(10) << n1 / n2;

  return 0;
}