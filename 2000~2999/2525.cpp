#include <iostream>

class DigitClock {
 private:
  int hour;
  int minute;
  int mhour;
  int mminute;
  int time;

 public:
  DigitClock(int _hour, int _minute) : hour(_hour), minute(_minute) {
    mhour = hour;
    mminute = minute;
    time = 0;
  }

  void set_timer(int _time) {
    int HourGap = 0;
    int MinuteGap = 0;

    time = _time;
    HourGap = time / 60;
    MinuteGap = time % 60;

    mminute += MinuteGap;
    if (mminute >= 60) {
      mminute -= 60;
      HourGap++;
    }

    mhour += HourGap;
    if (mhour >= 24) {
      mhour -= 24;
    }
  }

  void show_time() { std::cout << mhour << ' ' << mminute; }
};

int main() {
  int temp_hour;
  int temp_minute;
  int temp_time;
  std::cin >> temp_hour >> temp_minute >> temp_time;

  DigitClock dc1(temp_hour, temp_minute);
  dc1.set_timer(temp_time);
  dc1.show_time();
}