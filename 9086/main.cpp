#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int lines = 0;
  std::string input;

  std::cin >> lines;
  std::cin.ignore(256, '\n');
  for (int i = 0; i < lines; i++) {
    std::getline(std::cin, input);
    std::cout << input[0] << input[input.length() - 1] << '\n';
  }

  return 0;
}