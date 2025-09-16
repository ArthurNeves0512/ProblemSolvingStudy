#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>

using namespace std;

string doPalindrome(string s, size_t size, int &changes) {
  int i = 0;
  int j = size - 1;
  string result = s;
  char m;
  int trocou = 0;
  while (i <= j) {
    if (s[i] != s[j]) {
      char max = result[i] > result[j] ? result[i] : result[j];
      changes--;
      result[i] = result[j] = max;
    }
    i++;
    j--;
  }
  if (changes >= 0) {
    return result;
  }
  return "-1";
}

string maxPalindrome(string s, size_t size, int &changes) {
  int i = 0;
  string result = s;
  int j = size - 1;
  result = doPalindrome(result, size, changes);
  while (i <= j && changes >= 0) {
    char max;
    if (result[i] != '9') {
      if (i == j && changes > 0) {
        max = '9';
        changes = changes - 1;
        result[i] = max;
        result[j] = max;
      } else if (i != j && changes >= 2 && s[i] == result[i] &&
                 s[j] == result[j]) {
        max = '9';
        changes = changes - 2;
        result[i] = max;
        result[j] = max;
      } else if (changes >= 1 && (s[i] != result[i] || s[j] != result[j])) {
        changes--;
        max = '9';
        result[i] = max;
        result[j] = max;
      }
    }
    i++;
    j--;
  }
  return changes >= 0 ? result : "-1";
}
string highestValuePalindrome(string s, int n, int k) {}
int main(int argc, char *argv[]) {
  string s = "777";
  int size = s.size();
  int k = 0;
  // string result = doPalindrome(s, size, k);

  // cout << result << endl;
  cout << maxPalindrome(s, size, k) << endl;

  return 0;
}
