#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::string phone_word;
  int alphabet_mapping[26] = {2, 2, 2, 3, 3, 3, 4, 4, 4, 5, 5, 5, 6,
                              6, 6, 7, 7, 7, 7, 8, 8, 8, 9, 9, 9, 9};
  int total_time = 0;

  std::getline(std::cin, phone_word);
  for (int i = 0; i < phone_word.length(); i++) {
    total_time += (alphabet_mapping[static_cast<int>(phone_word[i] - 'A')] + 1);
  }

  std::cout << total_time;

  return 0;
}