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

Node *buildBST(vector<int> &nodes)
{
  Node *root = NULL;

  for (int i = 0; i < nodes.size(); i++)
  {
    root = insert(root, nodes[i]);
  }
  return root;
}
bool validBST(Node *root, int maxVal, int minVal)
{
  if (root == NULL)
    return true;
  if (root->data >= maxVal || root->data <= minVal)
    return false;
  bool leftvalid = validBST(root->left, root->data, minVal);
  bool rightvalid = validBST(root->right, maxVal, root->data);

  if (leftvalid && rightvalid)
  {
    return true;
  }
  else
  {
    return false;
  }
}
int main()
{
  vector<int> nodes = {10, 5, 3, 11, 15, 12, 18};
  Node *root = buildBST(nodes);

  int maxVal = INT_MAX;
  int minVal = INT_MIN;
  cout << validBST(root, maxVal, minVal);
  return 0;
}
