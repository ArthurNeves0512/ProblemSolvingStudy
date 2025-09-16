#include "iostream"
#include <cstddef>
#include <type_traits>

struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  ListNode *addTwoNumbers(ListNode *l1, ListNode *l2) {
    ListNode *Lr = new ListNode;
    ListNode *ptr = Lr;
    while (l1 != nullptr || l2 != nullptr) {
      int l1_var = l1 != nullptr ? l1->val : 0;
      int l2_var = l2 != nullptr ? l2->val : 0;
      int temp = Lr->val;
      Lr->val = (temp + l1_var + l2_var) % 10;
      int div = (temp + l1_var + l2_var) / 10;
      bool l1_b = false;
      bool l2_b = false;
      if (l1 != nullptr) {

        if (l1->next != nullptr || div >= 1) {
          l1_b = true;
        }
        l1 = l1->next;
      }
      if (l2 != nullptr) {

        if (l2->next != nullptr || div >= 1) {
          l2_b = true;
        }
        l2 = l2->next;
      }
      if (l1_b || l2_b) {
        ListNode *new_node = new ListNode(div);
        Lr->next = new_node;
        Lr = Lr->next;
      }
    }
    return ptr;
  }
};
int main() {
  const int num = 3;
  int a[num * 2] = {2, 4, 3, 5, 6, 4};

  ListNode *b = new ListNode;
  ListNode *c = b;
  ListNode *d;
  c = b;
  // a ideia é que precisamos registrar o ponteiro inicial da nossa ListNode
  // para saber onde a gente comecou e depois precisamos gerar um novo no.
  // linkamos esse novo no ao no atual, e depois atualizamos o no atual como o
  // proximo no que acbaamos de registrar
  //  é como se colocassemos uma cadeira nova e eu ja mudar de lugar pra essa
  //  cadeira
  for (int i = 0; i < 3; i++) {
    b->val = a[i];
    if (i < 2) {
      ListNode *n = new ListNode;
      b->next = n;
      b = b->next;
    }
  }

  Solution s;
  b = c;
  while (b != nullptr) {
    std::cout << b->val << std::endl;
    b = b->next;
  }
  // s.addTwoNumbers(ListNode * l1, ListNode * l2) std::cout << b.val;
  return 0;
}
