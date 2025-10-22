#include <iostream>

using namespace std;

int main() {
  int bar;
  int count = 0;
  cin >> bar;

  while (bar > 0) {
    if (bar % 2 == 1) count++;
    bar /= 2;
  }
  cout << count;
}
