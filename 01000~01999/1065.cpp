#include <iostream>

using namespace std;

int main() {
  int hansu_count = 0;
  int input_num;
  cin >> input_num;

  if (input_num <= 99)
    hansu_count = input_num;
  else if (100 <= input_num) {
    hansu_count += 99;
    int difference;
    int i;
    bool flag;
    for (int h = 100; h <= input_num; h++) {
      flag = true;
      i = h;
      difference = (i % 10) - ((i / 10) % 10);
      i /= 10;

      while (i >= 10) {
        if (!(difference == ((i % 10) - ((i / 10) % 10)))) {
          flag = false;
          break;
        }
        i /= 10;
      }
      if (flag) hansu_count++;
    }
  }
  cout << hansu_count;
}