#include <iostream>
#include <string>

using namespace std;

int main() {
  int caseNum;
  int cycle;
  string S;
  cin >> caseNum;

  for (int i = 0; i < caseNum; i++) {
    cin >> cycle >> S;

    for (char c : S) {
      for (int j = 0; j < cycle; j++) cout << c;
    }
    cout << '\n';
  }
}