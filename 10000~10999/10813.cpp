#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int arr_size = 0;
  int lines = 0;
  int* baskets = nullptr;
  int b1, b2, tmp;

  std::cin >> arr_size >> lines;
  baskets = new int[arr_size + 1];

  for (int i = 0; i < arr_size + 1; i++) {
    baskets[i] = i;
  }

  for (int i = 0; i < lines; i++) {
    std::cin >> b1 >> b2;
    for (; b1 <= b2; b1++, b2--) {
      tmp = baskets[b1];
      baskets[b1] = baskets[b2];
      baskets[b2] = tmp;
    }
  }

  std::cout << baskets[1];
  for (int i = 2; i < arr_size + 1; i++) {
    std::cout << ' ' << baskets[i];
  }

  delete[] baskets;
  return 0;
}