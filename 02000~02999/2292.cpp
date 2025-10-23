#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int room_idx;
  int total_room_count = 1;
  int shell_lv = 2;

  std::cin >> room_idx;

  if (room_idx == 1) {
    std::cout << 1;
    return 0;
  }

  for (; total_room_count < room_idx &&
         total_room_count + (shell_lv * 6 - 6) < room_idx;) {
    total_room_count += (shell_lv * 6 - 6);
    shell_lv++;
  }

  std::cout << shell_lv;

  return 0;
}