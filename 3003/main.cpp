#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int king, queen, rook, bishop, knight, pawn;

  std::cin >> king >> queen >> rook >> bishop >> knight >> pawn;

  std::cout << (1 - king) << ' ' << (1 - queen) << ' ' << (2 - rook) << ' '
            << (2 - bishop) << ' ' << (2 - knight) << ' ' << (8 - pawn);

  return 0;
}