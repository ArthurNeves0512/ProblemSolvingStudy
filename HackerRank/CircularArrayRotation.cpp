#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);

/*
 * Complete the 'circularArrayRotation' function below.
 *
 * The function is expected to return an INTEGER_ARRAY.
 * The function accepts following parameters:
 *  1. INTEGER_ARRAY a
 *  2. INTEGER k
 *  3. INTEGER_ARRAY queries
 */
vector<int> rotation(vector<int> &vector) {
  int iterator = vector.size() - 1;
  int ultimo_valor = vector[iterator];
  while (iterator > 0) {
    vector[iterator] = vector[iterator - 1];
    iterator--;
  }
  vector[iterator] = ultimo_valor;
  return vector;
}
vector<int> circularArrayRotation(vector<int> a, int k, vector<int> queries) {
  vector<int> final;
  for (int i = 0; i < k; i++) {
    rotation(a);
  }
  for (int indices : queries) {
    cout << a[indices] << endl;
    final.push_back(a[indices]);
  }
  return final;
}
int main(int argc, char *argv[]) {
  vector<int> a = {3, 4, 5};
  vector<int> queries = {2, 0};
  circularArrayRotation(a, 2, queries);
  return 0;
}
