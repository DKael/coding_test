#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int num1 = 0;
  int num2 = 0;
  int rev_num1 = 0;
  int rev_num2 = 0;
  int n;

  std::cin >> num1 >> num2;

  n = 100;
  while (num1 > 0) {
    rev_num1 += ((num1 % 10) * n);
    num1 /= 10;
    n /= 10;
  }

  n = 100;
  while (num2 > 0) {
    rev_num2 += ((num2 % 10) * n);
    num2 /= 10;
    n /= 10;
  }

  if (rev_num1 > rev_num2) {
    std::cout << rev_num1;
  } else {
    std::cout << rev_num2;
  }

  return 0;
}