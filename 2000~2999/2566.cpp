#include <iostream>
#include <string>
#include <vector>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::vector<std::vector<int>> plaid;
  int maximum = 0;
  int row, col = 0;

  plaid.reserve(9);

  for (int i = 0; i < 9; i++) {
    plaid.push_back(std::vector<int>(9));
    for (int j = 0; j < 9; j++) {
      std::cin >> plaid[i][j];
    }
  }

  for (int i = 0; i < 9; i++) {
    for (int j = 0; j < 9; j++) {
      if (plaid[i][j] >= maximum) {
        maximum = plaid[i][j];
        row = i;
        col = j;
      }
    }
  }
  std::cout << maximum << '\n' << row + 1 << ' ' << col + 1;

  return 0;
}