#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int point_per_row[17];
  int n;

  point_per_row[0] = 2;
  point_per_row[1] = 3;

  std::cin >> n;

  for (int i = 2; i <= n; i++) {
    point_per_row[i] = point_per_row[i - 1] * 2 - 1;
  }

  std::cout << point_per_row[n] * point_per_row[n];

  return 0;
}