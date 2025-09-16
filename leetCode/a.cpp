#include <iostream>
#include <iterator>
#include <string>
using namespace std;

string PalindromicSubstring(string str) {

  // code goes here
  string a = "";
  string b = "";
  string::iterator primeiro = str.begin();
  string::iterator ultimo = str.end();

  int ptr_comeco_atual = 0;
  for (int i = 0; i < str.size(); i++) {
    int ptr_final_atual = str.size() - 1;

    while (ptr_comeco_atual != ptr_final_atual &&
           ptr_comeco_atual <= ptr_final_atual) {
      if (str[ptr_comeco_atual] != str[ptr_final_atual]) {
        ptr_final_atual--;
      } else {
        a = a + str[ptr_comeco_atual];
        b = b + str[ptr_final_atual];
        ptr_final_atual--;
        ptr_comeco_atual++;
      }
    }
    std::cout << a;
    cout << "9999";
    cout << b << endl;
    a = "";
    b = "";
  }
  return str;
}
// keep this function call here
int main(void) {

  cout << PalindromicSubstring("hellosannasmith");
  return 0;
}
