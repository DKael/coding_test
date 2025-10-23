#include <iostream>

using namespace std;

int main() {
  int A, B, C;
  long long result;
  int count[10] = {
      0,
  };
  int num;

  cin >> A >> B >> C;
  result = A * B * C;

  while (result != 0) {
    num = result % 10;
    if (num == 0)
      count[0]++;
    else if (num == 1)
      count[1]++;
    else if (num == 2)
      count[2]++;
    else if (num == 3)
      count[3]++;
    else if (num == 4)
      count[4]++;
    else if (num == 5)
      count[5]++;
    else if (num == 6)
      count[6]++;
    else if (num == 7)
      count[7]++;
    else if (num == 8)
      count[8]++;
    else if (num == 9)
      count[9]++;
    result /= 10;
  }

  for (int i = 0; i < 10; i++) {
    cout << count[i] << '\n';
  }
}