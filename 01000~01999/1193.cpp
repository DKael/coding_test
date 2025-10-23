#include <iostream>

using namespace std;

int main() {
  int line = 1;
  int index;
  int denominator;
  int numerator;
  bool up = true;
  cin >> index;

  while (true) {
    index -= line;
    if (index <= 0) {
      if (up) {
        denominator = line + index;
        numerator = line + 1 - denominator;
      } else {
        numerator = line + index;
        denominator = line + 1 - numerator;
      }
      break;
    }
    line++;
    if (up)
      up = false;
    else
      up = true;
  }
  cout << numerator << '/' << denominator;
}