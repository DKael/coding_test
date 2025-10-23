#include <cmath>
#include <iostream>

int main() {
  int n;
  int primeCount;
  bool isPrime;
  int limit;
  while (1) {
    std::cin >> n;
    primeCount = 0;
    if (n == 1)
      std::cout << 1 << '\n';
    else if (n != 0) {
      for (int i = n + 1; i < 2 * n; i++) {
        isPrime = true;
        limit = sqrt(i);
        for (int j = 2; j <= limit; j++) {
          if (i % j == 0) {
            isPrime = false;
            break;
          }
        }
        if (isPrime == true) primeCount++;
      }
      std::cout << primeCount << '\n';
    } else
      break;
  }
}