#include <iomanip>
#include <iostream>

int main() {
  int cycle;
  std::cin >> cycle;
  int* score = new int[cycle];

  double highest_score = -1;
  for (int i = 0; i < cycle; i++) {
    std::cin >> score[i];
    if (score[i] > highest_score) highest_score = score[i];
  }

  double sum = 0;
  for (int i = 0; i < cycle; i++) {
    sum += (score[i] / highest_score) * 100;
  }
  std::cout << std::fixed << std::setprecision(6) << sum / cycle;
}