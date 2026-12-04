
#include <bits/stdc++.h>
using namespace std;

struct Node {
  int data;
  Node *left;
  Node *right;

  Node(int val) {
    data = val;
    left = right = nullptr;
  }
};

class Solution {
public:
  void postorder(Node *node, vector<int> &ls) {
    if (node == nullptr)
      return;

    postorder(node->left, ls);

    postorder(node->right, ls);

    ls.push_back(node->data);
  }
};

int main() {
  // Creating Binary Tree
  Node *root = new Node(1);

  root->left = new Node(2);
  root->right = new Node(3);

  root->left->left = new Node(4);
  root->left->right = new Node(5);

  root->left->right->left = new Node(8);

  root->right->left = new Node(6);
  root->right->right = new Node(7);

  root->right->right->left = new Node(9);
  root->right->right->right = new Node(10);

  // Postorder Traversal
  Solution obj;

  vector<int> ls;
  obj.postorder(root, ls);

  // Printing Result
  for (int x : ls) {
    cout << x << " ";
  }

  cout << "\n";

  return 0;
}
