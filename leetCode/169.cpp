#include "vector"
#include <iostream>
#include <unordered_map>
#include <utility>
#include <vector>
using namespace std;
#include "unordered_map"
class Solution {
public:
  int majorityElement(vector<int> &nums) {
    unordered_map<int, int> hash;
    int key_maior = 0;
    int quant = 0;
    for (int element : nums) {
      if (hash.count(element) > 0) {
        hash[element] += 1;

      } else {
        hash[element] = 1;
      }

      if (hash[element] > quant) {
        quant = hash[element];
        key_maior = element;
      }
    }
    return key_maior;
  }
};

int main(int argc, char *argv[]) {
  Solution s;
  vector<int> a = {8, 8, 7, 7, 7};
  cout << s.majorityElement(a) << endl;
  return 0;
}
