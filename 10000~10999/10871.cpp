#include <iostream>

int main() {
  int count;
  int gauge;
  int num;

  std::cin >> count >> gauge;

  for (int i = 0; i < count; i++) {
    std::cin >> num;
    if (num < gauge) std::cout << num << ' ';
  }
}