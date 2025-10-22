#include <iostream>

using namespace std;

struct point {
  int x;
  int y;
};

int main() {
  point upright;
  point input;

  cin >> input.x >> input.y >> upright.x >> upright.y;

  int xDistance = input.x;
  int yDistance = input.y;

  if (upright.x - input.x < xDistance) xDistance = upright.x - input.x;
  if (upright.y - input.y < yDistance) yDistance = upright.y - input.y;
  if (xDistance < yDistance)
    cout << xDistance;
  else
    cout << yDistance;
}
