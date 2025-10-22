#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::string tmp;

  while (std::getline(std::cin, tmp)) {
    std::cout << tmp << '\n';
  }

  return 0;
}