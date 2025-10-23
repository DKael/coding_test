#include <iostream>

int main(void) {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  long long num;
  long long tmp;

  std::cin >> num;

  std::cin >> tmp;
  num += tmp;

  std::cin >> tmp;
  num += tmp;

  std::cout << num;

  return 0;
}