#include <iostream>
#include <string>

int main() {
  int count;
  int* score = nullptr;
  std::string OX;

  std::cin >> count;
  score = new int[count];

  for (int i = 0; i < count; i++) {
    score[i] = 0;
    std::cin >> OX;
    int temp_score = 0;
    int len = OX.length();
    for (int j = 0; j < len; j++) {
      if (OX[j] == 'O') {
        temp_score++;
        score[i] += temp_score;
      } else if (OX[j] == 'X') {
        temp_score = 0;
      }
    }
  }

  for (int i = 0; i < count; i++) std::cout << score[i] << '\n';
}