#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int word_count = 0;
  int group_word_count = 0;
  int char_idx = 0;
  bool flag = false;
  std::string tmp_word;

  std::cin >> word_count;
  for (int i = 0; i < word_count; i++) {
    bool char_used_arr[26] = {
        false,
    };

    std::cin >> tmp_word;
    flag = true;
    for (int j = 0; j < tmp_word.length(); j++) {
      char_idx = static_cast<int>(tmp_word[j] - 'a');
      if (char_used_arr[char_idx] == false) {
        char_used_arr[char_idx] = true;
      } else {
        if (tmp_word[j - 1] != tmp_word[j]) {
          flag = false;
          break;
        }
      }
    }
    if (flag) {
      group_word_count++;
    }
  }

  std::cout << group_word_count;

  return 0;
}