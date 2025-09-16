#include <iostream>
#include <string>
using namespace std;
class Solution {
public:
  int symbol_to_value(char s) {
    switch (s) {
    case 'I':
      return 1;
    case 'V':
      return 5;
    case 'X':
      return 10;
    case 'L':
      return 50;
    case 'C':
      return 100;
    case 'D':
      return 500;
    case 'M':
      return 1000;
    default:
      return -1;
    }
  }
  int romanToInt(string s) {
    int ultimo = 0;
    int total = 0;
    for (int i = s.size() - 1; i >= 0; i--) {
      int current_value = symbol_to_value(s[i]);
      if (current_value >= ultimo) {
        total += current_value;
      } else {
        total -= current_value;
      }
      ultimo = current_value;
    }
    return total;
  }
};
int main(int argc, char *argv[]) {
  Solution s;
  string a = "III";
  cout << s.romanToInt(a);

  return 0;
}
