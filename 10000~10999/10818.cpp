#include <iostream>

int main() {
  int count;
  int num;
  int max;
  int min;

  std::cin >> count;
  std::cin >> num;
  max = num;
  min = num;

  for (int i = 1; i < count; i++) {
    std::cin >> num;
    if (num > max)
      max = num;
    else if (num < min)
      min = num;
  }
  std::cout << min << ' ' << max;
}