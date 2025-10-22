#include <iostream>

class alarm {
 private:
  int hour;
  int minute;
  int mhour;
  int mminute;

 public:
  alarm(int _hour, int _minute) : hour(_hour), minute(_minute) {
    int h = 0;
    mhour = hour;

    mminute = minute - 45;
    if (mminute < 0) {
      mminute += 60;
      h = -1;
    }

    mhour += h;

    if (mhour < 0) {
      mhour += 24;
    }
  }

  void show_manipuated_alarm() const { std::cout << mhour << ' ' << mminute; }
};

int main() {
  int temp_hour;
  int temp_minute;
  std::cin >> temp_hour >> temp_minute;

  alarm a1(temp_hour, temp_minute);
  a1.show_manipuated_alarm();

  return 0;
}