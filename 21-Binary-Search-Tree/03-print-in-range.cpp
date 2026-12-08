#include <iostream>
#include <vector>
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

Node *buildBST(vector<int> &nodes)
{
  Node *root = NULL;

  for (int i = 0; i < nodes.size(); i++)
  {
    root = insert(root, nodes[i]);
  }

  return root;
}
Node *IS(Node *root)
{
  while (root->left != NULL)
  {
    root = root->left;
  }
  return root;
}
void printInRange(Node *root, int start, int end)
{
  if (root == NULL)
    return;
  if (root->data >= start && root->data <= end)
  {
    printInRange(root->left, start, end);
    cout << root->data << " ";
    printInRange(root->right, start, end);
  }
  else if (root->data < start)
  {
    printInRange(root->right, start, end);
  }
  else
  {
    printInRange(root->left, start, end);
  }
}
int main()
{
  vector<int> nodes = {5, 1, 3, 4, 2, 7, 8};
  Node *root = buildBST(nodes);
  printInRange(root, 2, 8);
  return 0;
}