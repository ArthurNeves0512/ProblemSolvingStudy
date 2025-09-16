#include "bits/stdc++.h"
#include "unordered_map"
#include <execution>
#include <iterator>
#include <list>
#include <type_traits>
#include <utility>
using namespace std;
/*
 * Complete the 'alternate' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts STRING s as parameter.
 */

list<pair<char, char>> pairs_to_remove(string s) {
  list<pair<char, char>> lista;
  unordered_map<char, int> map_letters;
  for (char l : s) {
    if (map_letters.find(l) == map_letters.end()) {
      map_letters[l] = 1;
    }
  }
  auto it = map_letters.begin();
  auto it_segundo = map_letters.begin();
  while (it != map_letters.end()) {
    pair<char, char> par;
    if (it != it_segundo) {
      par.first = it->first;
      par.second = it_segundo->first;
      lista.push_back(par);
    }
    advance(it_segundo, 1);
    if (it_segundo == map_letters.end()) {
      advance(it, 1);
      it_segundo = it;
    }
  }
  return lista;
}
int alternate(string s) {

  list<pair<char, char>> result = pairs_to_remove(s);
  for (pair<char, char> pares : result) {
    int i = 0;
    bool erro = false;

    while (i < s.size() - 1 && !erro) {
      if ((s[i] == pares.first && s[i + 1] != pares.second)) {
        erro = 1;
      }
      i++;
    }
    if (erro) {
      erro = false;
    } else {
      cout << "NAO DEU ERRO EM UM " << pares.first << " " << pares.second
           << endl;
    }
  }
  return 1;
}
int main(int argc, char *argv[]) {
  string a = "beabeefeab";
  list<pair<char, char>> result = pairs_to_remove(a);
  for (pair<char, char> item : result) {
    cout << item.first << " " << item.second << endl;
  }

  alternate(a);
  return 0;
}
