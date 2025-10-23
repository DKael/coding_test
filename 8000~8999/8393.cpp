#include <iostream>

int main() {
  int num;
  int sum = 0;
  std::cin >> num;

  for (int i = 0; i <= num; i++) sum += i;
  std::cout << sum;
}