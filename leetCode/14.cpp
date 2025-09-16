#include "iostream"
#include "vector"
#include <iterator>
#include <string.h>
#include <vector>
using namespace std;
class Solution {
public:
  string longestCommonPrefix(vector<string> &strs) {
    string resultado = "";
    int indice_char = 0;
    int size_firt_string = strs.at(0).size();
    int count_equals = 0;
    char c;
    while (indice_char < size_firt_string) {
      for (int i = 0; i < strs.size(); i++) {
        c = strs.at(0).at(indice_char);
        if (indice_char >= strs.at(i).size()) {
          return resultado;
        }
        if (c == strs.at(i).at(indice_char)) {
          count_equals++;
        } else {
          return resultado;
        }
      }
      if (count_equals == strs.size()) {
        resultado = resultado + c;
      }

      indice_char++;
      count_equals = 0;
    }
    return resultado;
  }
};
int main() {
  Solution s;
  vector<string> a = {"flwower", "flwow", "flwight"};
  s.longestCommonPrefix(a);
  return 0;
}
