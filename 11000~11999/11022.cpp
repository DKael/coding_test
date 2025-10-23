#include <iostream>

int main() {
  int cycle;
  int num1;
  int num2;

  std::cin >> cycle;
  for (int i = 0; i < cycle; i++) {
    std::cin >> num1 >> num2;
    printf("Case #%d: %d + %d = %d\n", i + 1, num1, num2, num1 + num2);
  }
}