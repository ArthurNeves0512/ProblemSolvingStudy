#include "vector"
#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
  vector<int> twoSum(vector<int> &nums, int target) {
    for (int i = 0; i < nums.size(); i++) {
      for (int j = i + 1; j < nums.size(); j++) {
        if (nums.at(i) + nums.at(j) == target) {
          vector<int> result = {i, j};
          std::cout << i << " " << j;
          return result;
        }
      }
    }
  }
};
int main() {
  vector<int> a = {2, 5, 5, 11};
  Solution s;
  s.twoSum(a, 10);
  return 0;
}
