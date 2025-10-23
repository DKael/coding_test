#include <iomanip>
#include <iostream>

using namespace std;

int main() {
  int t_num;
  int s_num;
  int** test_case;
  int sum;
  int above;
  double avg;
  double* percentage;
  cin >> t_num;
  test_case = new int*[t_num];
  percentage = new double[t_num];
  for (int i = 0; i < t_num; i++) {
    sum = 0;
    avg = 0;
    above = 0;

    cin >> s_num;
    test_case[i] = new int[s_num];
    for (int j = 0; j < s_num; j++) {
      cin >> test_case[i][j];
      sum += test_case[i][j];
    }
    avg = (double)sum / s_num;
    for (int j = 0; j < s_num; j++) {
      if (test_case[i][j] > avg) above++;
    }
    percentage[i] = (double)above / s_num;
  }
  for (int i = 0; i < t_num; i++)
    cout << fixed << setprecision(3) << percentage[i] * 100 << "%\n";

  for (int i = 0; i < t_num; i++) delete[] test_case[i];

  delete[] percentage;
  delete[] test_case;
}