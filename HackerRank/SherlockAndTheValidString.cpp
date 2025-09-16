#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <iterator>
#include <map>
#include <sys/types.h>
#include <unordered_map>
#include <utility>
using namespace std;

/*
 * Complete the 'isValid' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 */

string isValid(string s) {

  unordered_map<char, int> dict;

  for (char letra : s) {
    if (dict.find(letra) != dict.end()) {
      dict[letra] = dict[letra] + 1;
    } else {
      dict[letra] = 1;
    }
  }
  unordered_map<int, int> dict_count_frequency;
  for (auto i = dict.begin(); i != dict.end(); i++) {
    if (dict_count_frequency.find(i->second) != dict_count_frequency.end()) {
      dict_count_frequency[i->second] = dict_count_frequency[i->second] + 1;
    } else {
      dict_count_frequency[i->second] = 1;
    }
  }
  cout << dict_count_frequency.size() << endl;
  if (dict_count_frequency.size() > 2) {
    return "NO";
  }
  auto it = dict_count_frequency.begin();
  it++;
  if ((it->first == 1 || dict_count_frequency.begin()->first == 1) &&
      (abs(it->second - dict_count_frequency.begin()->second) <= 1)) {
    return "YES";
  }
  return "NO";
}
int main(int argc, char *argv[]) {
  string opa =
      "ibfdgaeadiaefgbhbdghhhbgdfgeiccbiehhfcggchgghadhdhagfbahhddgghbdehidbiba"
      "eaagaeeigffcebfbaieggabcfbiiedcabfihchdfabifahcbhagccbdfifhghcadfiadeeah"
      "eeddddiecaicbgigccageicehfdhdgafaddhffadigfhhcaedcedecafeacbdacgfgfeeibg"
      "aiffdehigebhhehiaahfidibccdcdagifgaihacihadecgifihbebffebdfbchbgigeccahg"
      "ihbcbcaggebaaafgfedbfgagfediddghdgbgehhhifhgcedechahidcbchebheihaadbbbia"
      "iccededchdagfhccfdefigfibifabeiaccghcegfbcghaefifbachebaacbhbfgfddeceaba"
      "bbacgffbagidebeadfihaefefegbghgddbbgddeehgfbhafbccidebgehifafgbghafacgfd"
      "ccgifdcbbbidfifhdaibgigebigaedeaaiadegfefbhacgddhchgcbgcaeaieiegiffchbgb"
      "ebgbehbbfcebciiagacaiechdigbgbghefcahgbhfibhedaeeiffebdiabcifgccdefabccd"
      "ghehfibfiifdaicfedagahhdcbhbicdgibgcedieihcichadgchgbdcdagaihebbabhibcih"
      "icadgadfcihdheefbhffiageddhgahaidfdhhdbgciiaciegchiiebfbcbhaeagccfhbfhad"
      "dagnfieihghfbaggiffbbfbecgaiiidccdceadbbdfgigibgcgchafccdchgifdeieicbaid"
      "idhfcfdedbhaadedfageigfdehgcdaecaebebebfcieaecfagfdieaefdiedbcadchabhebg"
      "ehiidfcgahcdhcdhgchhiiheffiifeegcfdgbdeffhgeghdfhbfbifgidcafbfcd";
  cout << isValid(opa);

  return 0;
}
