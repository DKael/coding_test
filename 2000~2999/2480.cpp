#include <iostream>

int main() {
  int dice[3];

  std::cin >> dice[0] >> dice[1] >> dice[2];

  int check = 0;
  for (int i = 1; i < 3; i++) {
    if (dice[0] == dice[i]) check++;
  }
  if (check == 2)
    std::cout << 10000 + dice[0] * 1000;
  else if (check == 1)
    std::cout << 1000 + dice[0] * 100;
  else {
    if (dice[1] == dice[2])
      std::cout << 1000 + dice[1] * 100;
    else {
      int max = dice[0];
      for (int i = 1; i < 3; i++) {
        if (max < dice[i]) max = dice[i];
      }
      std::cout << max * 100;
    }
  }
}