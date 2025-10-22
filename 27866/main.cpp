#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::string input;
  int index;

  std::getline(std::cin, input);
  std::cin >> index;

  std::cout << input[index - 1];

  return 0;
}