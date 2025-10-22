#include <iostream>
using namespace std;

int main() {
  int invest;
  int product_cost;
  int sell_price;
  int profit;
  int count;

  cin >> invest >> product_cost >> sell_price;

  profit = sell_price - product_cost;
  if (profit <= 0)
    cout << -1;
  else {
    count = invest / profit + 1;
    cout << count;
  }
}