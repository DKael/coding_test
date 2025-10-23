#include <iostream>
#include <string>

using namespace std;

int main() {
  string input;
  int num;
  int sum = 0;
  cin >> num >> input;
  for (int i = 0; i < num; i++) {
    sum += (input[i] - '0');
  }
  cout << sum;
}