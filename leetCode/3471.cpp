#include "vector"

using namespace std;
class Solution {
public:
  int largestInteger(vector<int> &nums, int k) {
    for (int i = 0; i < nums.size(); i++) {
      int quant_para_voltar = 0;
      int count = 0;
      bool flag = false;
      int indice_comeco_iterar = 0;
      quant_para_voltar = k - 1;
      int nova_posicao;
      while (indice_comeco_iterar < quant_para_voltar ||
             i - indice_comeco_iterar > 0) {
        indice_comeco_iterar++;
      }
      indice_comeco_iterar = i - indice_comeco_iterar;
      while (indice_comeco_iterar <= i) {

        int auxiliar = indice_comeco_iterar;
        for (int i = 0; i < k; i++) {
        }
      }
    }
  }
};
