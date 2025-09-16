#include "vector"
using namespace std;
class Solution {
public:
  void merge(vector<int> &nums1, int m, vector<int> &nums2, int n) {
    int index_max_a = m - 1;
    int index_max_b = n - 1;
    int index_add = nums1.size() - 1;
    while (index_max_a >= 0 || index_max_b >= 0) {
      if (index_max_a < 0 && index_max_b >= 0) {
        nums1[index_add] = nums2[index_max_b];
        index_max_b--;
        index_add--;
      } else if (index_max_a >= 0 && index_max_b >= 0) {
        if (nums1[index_max_a] > nums2[index_max_b]) {
          nums1[index_add] = nums1[index_max_a];
          index_max_a--;
        } else {

          nums1[index_add] = nums2[index_max_b];
          index_max_b--;
        }
        index_add--;
      } else {
        index_max_a--;
      }
    }
  }
};

int main(int argc, char *argv[]) { return 0; }
