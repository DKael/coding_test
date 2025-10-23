#include <iostream>

int main() {
  int score;

  std::cin >> score;

  if (90 <= score && score <= 100)
    std::cout << 'A';
  else if (80 <= score)
    std::cout << 'B';
  else if (70 <= score)
    std::cout << 'C';
  else if (60 <= score)
    std::cout << 'D';
  else
    std::cout << 'F';
}