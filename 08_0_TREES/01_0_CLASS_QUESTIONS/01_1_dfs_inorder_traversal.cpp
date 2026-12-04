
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
  vector<int> result;

  void inorder(Node *node) {
    if (node == nullptr)
      return;

    inorder(node->left);

    result.push_back(node->data);

    inorder(node->right);
  }
};

int main() {
  // Creating Binary Tree
  Node *root = new Node(1);

  root->left = new Node(2);
  root->right = new Node(3);

  root->left->left = new Node(4);
  root->left->right = new Node(5);

  // Inorder Traversal
  Solution obj;
  obj.inorder(root);

  // Printing Result
  for (int x : obj.result) {
    cout << x << " ";
  }

  cout << "\n";

  return 0;
}
