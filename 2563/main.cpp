#include <cstring>
#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int drawing_paper[100][100];
  int papers_count = 0;
  int total_area = 0;

  std::memset(drawing_paper, 0, sizeof(drawing_paper));
  std::cin >> papers_count;

  int tmp_x, tmp_y;

  for (int i = 0; i < papers_count; i++) {
    std::cin >> tmp_x >> tmp_y;
    for (int height = 0; height < 10; height++) {
      for (int width = 0; width < 10; width++) {
        drawing_paper[tmp_y + height][tmp_x + width] = 1;
      }
    }
  }

  for (int height = 0; height < 100; height++) {
    for (int width = 0; width < 100; width++) {
      if (drawing_paper[height][width] == 1) {
        total_area++;
      }
    }
  }

  std::cout << total_area;

  return 0;
}