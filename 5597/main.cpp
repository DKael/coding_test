#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int tmp;
  bool students[31] = {
      false,
  };
  int print_count = 0;

  for (int i = 0; i < 28; i++) {
    std::cin >> tmp;
    students[tmp] = true;
  }

  for (int i = 1; i < 31; i++) {
    if (!students[i]) {
      std::cout << i;
      if (print_count == 0) {
        std::cout << '\n';
        print_count++;
      }
    }
  }

  return 0;
}