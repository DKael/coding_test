#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::string input;

  std::getline(std::cin, input);
  std::cout << input.length();

  return 0;
}