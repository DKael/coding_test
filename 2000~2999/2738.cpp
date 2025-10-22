#include <iostream>
#include <string>
#include <vector>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::vector<std::vector<int>> matrix0;
  std::vector<std::vector<int>> matrix1;
  int row, col;
  int tmp;

  std::cin >> row >> col;

  if (row == 0 || col == 0) {
        return 0;
  }

  matrix0.reserve(row);
  matrix1.reserve(row);

  for (int i = 0; i < row; i++) {
    matrix0.push_back(std::vector<int>(col));
    for (int j = 0; j < col; j++) {
      std::cin >> tmp;
      matrix0[i][j] = tmp;
    }
  }

  for (int i = 0; i < row; i++) {
    matrix1.push_back(std::vector<int>(col));
    for (int j = 0; j < col; j++) {
      std::cin >> tmp;
      matrix1[i][j] = tmp;
    }
  }

  for (int i = 0; i < row; i++) {
    std::cout << matrix0[i][0] + matrix1[i][0];
    for (int j = 1; j < col; j++) {
      std::cout << ' ' << matrix0[i][j] + matrix1[i][j];
    }
    std::cout << '\n';
  }

  return 0;
}