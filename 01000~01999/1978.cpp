#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int count;
  int prime_count = 0;
  cin >> count;
  vector<int> number;
  int temp;
  for (int i = 0; i < count; i++) {
    cin >> temp;
    number.push_back(temp);
  }

  auto prime = [&prime_count](int num) {
    if (num == 1) return;
    int limit = (int)sqrt(num);
    for (int i = 2; i <= limit; i++) {
      if (num % i == 0) return;
    }
    prime_count++;
  };
  for_each(number.begin(), number.end(), prime);

  cout << prime_count;
}