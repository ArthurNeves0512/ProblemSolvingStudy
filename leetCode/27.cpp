#include "iostream"
#include "vector"
#include <vector>
/*
Given an integer array nums and an integer val, remove all occurrences of val in
nums in-place. The order of the elements may be changed. Then return the number
of elements in nums which are not equal to val.

Consider the number of elements in nums which are not equal to val be k, to get
accepted, you need to do the following things:

    Change the array nums such that the first k elements of nums contain the
elements which are not equal to val. The remaining elements of nums are not
important as well as the size of nums. Return k.


    Example 1:

Input: nums = [3,2,2,3], val = 3
Output: 2, nums = [2,2,_,_]
Explanation: Your function should return k = 2, with the first two elements of
nums being 2. It does not matter what you leave beyond the returned k (hence
they are underscores).

*/
using namespace std;
class Solution {
public:
  int removeElement(vector<int> &nums, int val) {

    int i = 0;
    int j = 0;
    int count = 0;
    while (j < nums.size()) {
      if (nums[i] != val && nums[j] != val) {
        nums[i] = nums[j];
        i++;
        j++;
        count++;
      } else if (nums[i] == val && nums[j] != val) {
        nums[i] = nums[j];
        i++;
        j++;
        count++;
      } else {
        j++;
      }
    }
    return count;
  }
};
int main(int argc, char *argv[]) {
  vector<int> nums = {0, 1, 2, 2, 3, 0, 4, 2};
  int k = 2;
  Solution s;
  cout << s.removeElement(nums, k);
  return 0;
}
