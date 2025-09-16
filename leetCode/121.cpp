#include "iostream"
#include "vector"
#include <algorithm>
using namespace std;
class Solution {
public:
  int maxProfit(vector<int> &prices) {
    int smaller_price = prices[0];
    int max_value = 0;
    for (int price : prices) {
      if (price < smaller_price) {
        smaller_price = price;
      } else if (price - smaller_price > max_value) {
        max_value = price - smaller_price;
      }
    }
    return max_value;
  }
};
int main(int argc, char *argv[]) { return 0; }
