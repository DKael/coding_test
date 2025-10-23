#include <iostream>
using namespace std;

#define SIZE 10

int main() {
  int arr1[SIZE];
  for (int i = 0; i < SIZE; i++) {
    cin >> arr1[i];
    arr1[i] = arr1[i] % 42;
  }

  for (int i = 0; i < SIZE; i++) {
    if (arr1[i] != -1) {
      for (int j = i + 1; j < SIZE; j++)
        if (arr1[i] == arr1[j]) {
          arr1[j] = -1;
        }
    }
  }

  int count = 0;
  for (int i = 0; i < SIZE; i++) {
    if (arr1[i] != -1) count++;
  }

  cout << count;
  return 0;
}