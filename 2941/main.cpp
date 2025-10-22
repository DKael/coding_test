#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::string word;
  int count = 0;

  std::cin >> word;

  for (int i = 0; i < word.length(); i++) {
    if (word[i] == 'c' || word[i] == 'd' || word[i] == 'l' || word[i] == 'n' ||
        word[i] == 's' || word[i] == 'z') {
      if (i < word.length() - 2 && word.substr(i, 3) == "dz=") {
        i += 2;
      } else if (i < word.length() - 1) {
        std::string part = word.substr(i, 2);
        if (part == "c=" || part == "c-" || part == "d-" || part == "lj" ||
            part == "nj" || part == "s=" || part == "z=") {
          i += 1;
        }
      }
    }
    count += 1;
  }
  std::cout << count;
  return 0;
}