#include <iostream>

int main() {
  int*** ptr_matrix = nullptr;
  int table[10][2] = {0};
  int num_matrix = 0, num_row = 0, num_cul = 0;
  int i, j, k, a, b;
  while (num_matrix < 1 || num_matrix > 10) std::cin >> num_matrix;
  ptr_matrix = new int**[num_matrix];

  for (i = 0; i < num_matrix; i++) {
    num_row = 0;
    num_cul = 0;
    while (num_row < 1 || num_row > 500 || num_cul < 1 || num_cul > 500)
      std::cin >> num_row >> num_cul;
    table[i][0] = num_row;
    table[i][1] = num_cul;
    ptr_matrix[i] = new int*[num_row];
    for (j = 0; j < num_row; j++) {
      ptr_matrix[i][j] = new int[num_cul];
      for (k = 0; k < num_cul; k++) std::cin >> ptr_matrix[i][j][k];
    }
  }

  for (i = 0; i < num_matrix; i++) {
    bool flag = true;
    num_row = table[i][0];
    num_cul = table[i][1];
    if (num_row != 1 && num_cul != 1) {
      for (j = 0; j < num_row - 1; j++) {
        a = j + 1;
        for (k = 0; k < num_cul - 1; k++) {
          b = k + 1;
          if (ptr_matrix[i][j][k] + ptr_matrix[i][a][b] >
              ptr_matrix[i][j][b] + ptr_matrix[i][a][k]) {
            flag = false;
            break;
          }
        }
        if (flag == false) break;
      }
    } else
      flag = false;

    if (flag == false)
      std::cout << "NO" << '\n';
    else
      std::cout << "YES" << '\n';
  }

  for (i = 0; i < num_matrix; i++) {
    num_row = table[i][0];
    for (j = 0; j < num_row; j++) {
      delete[] ptr_matrix[i][j];
    }
    delete[] ptr_matrix[i];
  }
  delete[] ptr_matrix;
  return 0;
}