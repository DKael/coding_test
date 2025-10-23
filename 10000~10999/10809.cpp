#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class alphabet {
 private:
  char alpha;
  int index;

 public:
  alphabet(char _alpha, int _index) : alpha(_alpha), index(_index) {}
  void index_set(int _index) {
    if (index == -1) index = _index;
  }
  void index_print() { cout << index << ' '; }
  friend ostream& operator<<(ostream& out, const alphabet& a);
};

ostream& operator<<(ostream& out, const alphabet& a) {
  out << "Alphabet : " << a.alpha << ", index : " << a.index << 'n';

  return out;
}

int main() {
  vector<alphabet> storage;
  string input;

  cin >> input;
  for (int i = 0; i < 26; i++) {
    storage.push_back(alphabet('a' + i, -1));
  }

  int i = 0;
  for (auto h : input) {
    storage[h - 'a'].index_set(i);
    i++;
  }
  for (int j = 0; j < 26; j++) {
    storage[j].index_print();
  }
}