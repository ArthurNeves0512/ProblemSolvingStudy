#include <iterator>
#include <vector>
using namespace std;
class Solution {
public:
  int removeDuplicates(vector<int> &nums) {
    if (nums.size() > 1) {

      int last_int = nums.at(0);
      int diff = 1;
      int index_iterar = 1;
      int index_substituicao = 0;
      while (index_iterar < nums.size()) {
        if (nums.at(index_iterar) != last_int) {
          nums[index_substituicao] = nums.at(index_iterar);
          index_substituicao++;
          last_int = nums.at(index_iterar);
          diff++;
        }
        index_iterar++;
      }
      return diff;
    } else {
      return 1;
    }
  }
};

int main(int argc, char *argv[]) { return 0; }
