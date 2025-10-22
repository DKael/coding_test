#include <iostream>
#include <string>
#include <vector>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::vector<std::string> words(5);

  for (int i = 0; i < 5; i++) {
    std::cin >> words[i];
  }

  for (std::size_t i = 0ul; i < 15; i++) {
    for (int j = 0; j < 5; j++) {
      if (words[j].length() > i) {
        std::cout << words[j][i];
      }
    }
  }

  return 0;
}