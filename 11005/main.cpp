#include <algorithm>
#include <iostream>
#include <map>
#include <string>

std::map<int, char> n_system{
    {0, '0'},  {1, '1'},  {2, '2'},  {3, '3'},  {4, '4'},  {5, '5'},
    {6, '6'},  {7, '7'},  {8, '8'},  {9, '9'},  {10, 'A'}, {11, 'B'},
    {12, 'C'}, {13, 'D'}, {14, 'E'}, {15, 'F'}, {16, 'G'}, {17, 'H'},
    {18, 'I'}, {19, 'J'}, {20, 'K'}, {21, 'L'}, {22, 'M'}, {23, 'N'},
    {24, 'O'}, {25, 'P'}, {26, 'Q'}, {27, 'R'}, {28, 'S'}, {29, 'T'},
    {30, 'U'}, {31, 'V'}, {32, 'W'}, {33, 'X'}, {34, 'Y'}, {35, 'Z'}};

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::string decimal_number_str;
  int decimal_number;
  int n;
  std::string n_number;

  std::cin >> decimal_number_str >> n;

  decimal_number = std::stoi(decimal_number_str);

  while (decimal_number > 0) {
    n_number.push_back(n_system[decimal_number % n]);
    decimal_number = (decimal_number / n);
  }

  std::reverse(n_number.begin(), n_number.end());

  std::cout << n_number;

  return 0;
}