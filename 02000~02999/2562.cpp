#include <iostream>

using namespace std;

int main() {
  int num;
  int max = -1;
  int index;

  for (int i = 1; i <= 9; i++) {
    cin >> num;
    if (num > max) {
      max = num;
      index = i;
    }
  }
  cout << max << '\n' << index;
}