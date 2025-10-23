#include <iostream>

struct container {
  int num1;
  int num2;
};

int main() {
  std::cin.tie(NULL);
  std::ios::sync_with_stdio(false);

  int cycle;
  std::cin >> cycle;

  container* CPtr = new container[cycle];
  for (int i = 0; i < cycle; i++) std::cin >> CPtr[i].num1 >> CPtr[i].num2;

  for (int i = 0; i < cycle; i++)
    std::cout << CPtr[i].num1 + CPtr[i].num2 << '\n';

  delete[] CPtr;
}