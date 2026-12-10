#include <iostream>
#include <vector>
#include <climits>
using namespace std;
class Node
{
public:
  int data;
  Node *left;
  Node *right;
  Node(int val)
  {
    data = val;
    left = right = NULL;
  }
};
Node *insert(Node *root, int val)
{
  if (root == NULL)
    return new Node(val);

  if (val < root->data)
    root->left = insert(root->left, val);
  else
    root->right = insert(root->right, val);

  return root;
}

Node *buildBST(vector<int> &nodes, int n)
{
  Node *root = new Node(nodes[n / 2]);

  for (int i = 0; i < nodes.size(); i++)
  {
    if (i == n / 2)
      continue;
    root = insert(root, nodes[i]);
  }
  return root;
}
void traverse(Node *root)
{
  if (root == NULL)
    return;
  cout << root->data << " ";
  traverse(root->left);
  traverse(root->right);
}
int main()
{
  vector<int> nodes = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  int n = nodes.size();
  Node *root = buildBST(nodes, n);
  traverse(root);
  return 0;
}
