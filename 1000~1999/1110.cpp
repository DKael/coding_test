#include <iostream>

int main() {
  int num;
  int num_temp;
  int cycle = 0;

  std::cin >> num;

  num_temp = num;
  do {
    num_temp = ((num_temp / 10) + (num_temp % 10)) % 10 + (num_temp % 10) * 10;
    cycle++;
  } while (num != num_temp);

  std::cout << cycle;
}