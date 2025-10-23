#include <iostream>
#include <string>

using namespace std;

int main() {
  string sentence;
  getline(cin, sentence);

  int blankCount = 0;

  for (char i : sentence) {
    if (i == ' ') blankCount++;
  }

  if (sentence[0] == ' ') blankCount--;
  if (sentence.back() == ' ') blankCount--;

  cout << blankCount + 1;
}