#include <iostream>

struct num {
  int num1;
  int num2;
};

int main() {
  int cycle;

  std::cin >> cycle;

  num* container = new num[cycle];

  for (int i = 0; i < cycle; i++) {
    std::cin >> container[i].num1 >> container[i].num2;
  }
  for (int i = 0; i < cycle; i++) {
    std::cout << container[i].num1 + container[i].num2 << '\n';
  }

  delete[] container;
}