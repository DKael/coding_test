#include <iostream>

int main(void) {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int total;
  int line;
  int tmp_total;
  int tmp_price;
  int tmp_count;

  std::cin >> total;
  std::cin >> line;

  tmp_total = 0;
  for (int i = 0; i < line; i++) {
    std::cin >> tmp_price >> tmp_count;
    tmp_total += (tmp_price * tmp_count);
  }
  if (total == tmp_total) {
    std::cout << "Yes";
  } else {
    std::cout << "No";
  }

  return 0;
}