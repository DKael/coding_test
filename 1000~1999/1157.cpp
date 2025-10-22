#include <iostream>
#include <string>

using namespace std;

int main() {
  string word;
  int alphabet[26] = {
      0,
  };

  cin >> word;

  for (char i : word) {
    if ('a' <= i && i <= 'z') i = i - 'a' + 'A';
    if ('A' <= i && i <= 'Z') alphabet[i - 'A']++;
  }

  int mostUsed = alphabet[0];
  char mostUsedAlpha = 'A';
  for (int i = 1; i < 26; i++) {
    if (mostUsed < alphabet[i]) {
      mostUsedAlpha = 'A' + i;
      mostUsed = alphabet[i];
    } else if (mostUsed == alphabet[i])
      mostUsedAlpha = '?';
  }
  cout << mostUsedAlpha;
}