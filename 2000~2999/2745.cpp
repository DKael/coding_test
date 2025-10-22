#include <iostream>
#include <map>
#include <string>

std::map<char, int> n_system{
    {'0', 0},  {'1', 1},  {'2', 2},  {'3', 3},  {'4', 4},  {'5', 5},
    {'6', 6},  {'7', 7},  {'8', 8},  {'9', 9},  {'A', 10}, {'B', 11},
    {'C', 12}, {'D', 13}, {'E', 14}, {'F', 15}, {'G', 16}, {'H', 17},
    {'I', 18}, {'J', 19}, {'K', 20}, {'L', 21}, {'M', 22}, {'N', 23},
    {'O', 24}, {'P', 25}, {'Q', 26}, {'R', 27}, {'S', 28}, {'T', 29},
    {'U', 30}, {'V', 31}, {'W', 32}, {'X', 33}, {'Y', 34}, {'Z', 35}};

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::string b_number;
  int n;
  int decimal_number = 0;
  int multiplier = 1;

  std::cin >> b_number >> n;

  for (int i = static_cast<int>(b_number.length() - 1UL); i >= 0; i--) {
    decimal_number += (n_system[b_number[i]] * multiplier);
    multiplier *= n;
  }

  std::cout << decimal_number;

  return 0;
}