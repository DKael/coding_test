#include <iostream>

using namespace std;

int main() {
  auto d = [](int n) {
    int dn = n;
    while (n != 0) {
      dn += (n % 10);
      n /= 10;
    }
    return dn;
  };

  int num[10001] = {
      0,
  };
  int index;
  for (int i = 1; i < 10001; i++) {
    index = d(i);
    if (index < 10001) num[index]++;
  }

  for (int i = 1; i < 10001; i++) {
    if (num[i] == 0) cout << i << '\n';
  }

  return 0;
}