#include <iomanip>
#include <iostream>
#include <string>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::string subject_name;
  float credit;
  float total_credit = 0.0f;
  std::string grade_str;
  float grade;
  float major_total = 0.0f;

  for (int i = 0; i < 20; i++) {
    std::cin >> subject_name >> credit >> grade_str;

    if (grade_str == "A+")
      grade = 4.5f;
    else if (grade_str == "A0")
      grade = 4.0f;
    else if (grade_str == "B+")
      grade = 3.5f;
    else if (grade_str == "B0")
      grade = 3.0f;
    else if (grade_str == "C+")
      grade = 2.5f;
    else if (grade_str == "C0")
      grade = 2.0f;
    else if (grade_str == "D+")
      grade = 1.5f;
    else if (grade_str == "D0")
      grade = 1.0f;
    else if (grade_str == "F")
      grade = 0.0f;
    else if (grade_str == "P")
      continue;
    total_credit += credit;
    major_total += (credit * grade);
  }

  std::cout << std::fixed << std::setprecision(6) << major_total / total_credit;

  return 0;
}