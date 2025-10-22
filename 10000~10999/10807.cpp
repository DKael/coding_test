#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int num_count = 0;
  int* num_arr = nullptr;
  int to_find = 0;
  int find_count = 0;

  std::cin >> num_count;
  num_arr = new int[num_count];

  for (int i = 0; i < num_count; i++) {
    std::cin >> num_arr[i];
  }

  std::cin >> to_find;

  for (int i = 0; i < num_count; i++) {
    if (num_arr[i] == to_find) {
      find_count++;
    }
  }

  std::cout << find_count;

  delete[] num_arr;

  return 0;
}