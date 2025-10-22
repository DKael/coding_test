#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::string palindrome;
  bool flag = true;

  std::getline(std::cin, palindrome);

  for (int head = 0, tail = palindrome.length() - 1; head < tail;
       head++, tail--) {
    if (palindrome[head] != palindrome[tail]) {
      flag = false;
      break;
    }
  }
  if (flag) {
    std::cout << 1;
  } else {
    std::cout << 0;
  }

  return 0;
}