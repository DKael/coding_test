#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int basket_count = 0;
  int* basket_arr = nullptr;
  int line_count = 0;
  int start, end, ball_num;

  std::cin >> basket_count >> line_count;
  basket_arr = new int[basket_count]();

  for (int i = 0; i < line_count; i++) {
    std::cin >> start >> end >> ball_num;
    for (int j = start; j <= end; j++) {
      basket_arr[j - 1] = ball_num;
    }
  }
  for (int i = 0; i < basket_count; i++) {
    std::cout << basket_arr[i] << ' ';
  }

  delete[] basket_arr;
  return 0;
}