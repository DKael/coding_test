#include <iostream>

int main() {
  int A;
  int B;
  int C;

  std::cin >> A >> B >> C;
  std::cout << (A + B) % C << '\n'
            << ((A % C) + (B % C)) % C << '\n'
            << (A * B) % C << '\n'
            << ((A % C) * (B % C)) % C;
}