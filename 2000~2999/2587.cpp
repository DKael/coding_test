#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main(void) {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::vector<int> vec(5);

  for (int i = 0; i < 5; i++) {
    std::cin >> vec[i];
  }
  std::sort(vec.begin(), vec.end());
  int total = std::accumulate(vec.begin(), vec.end(), 0);

  std::cout << total / 5 << '\n' << vec[2];

  return 0;
}