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
static int idx = -1;
Node *buildTree(vector<int> &nodes)
{
  idx++;
  if (nodes[idx] == -1)
  {
    return NULL;
  }
  Node *currNode = new Node(nodes[idx]);
  currNode->left = buildTree(nodes);
  currNode->right = buildTree(nodes);
  return currNode;
};
bool subTree(Node *root, Node *subRoot)
{
  if (root == NULL || subRoot == NULL)
    return false;
  if (root == NULL && subRoot == NULL)
    return true;
  if (root->data != subRoot->data)
    return false;
  return subTree(root->left, subRoot->left) && subTree(root->right, subRoot->right);
}
bool matchRoot(Node *root, Node *subRoot)
{
  if (root == NULL)
  {
    return false;
  }
  if (root->data == subRoot->data)
  {
    if (subTree(root, subRoot))
    {
      return true;
    };
  }
  matchRoot(root->left, subRoot);
  matchRoot(root->right, subRoot);
  return false;
}

int main()
{
  vector<int> nodes = {1, 2, 3, -1, -1, 4, -1, -1, 5, -1, -1};
  vector<int> subNodes = {2, 3, -1, -1, 4, -1, -1};
  Node *root = buildTree(nodes);
  idx = -1;
  Node *subroot = buildTree(subNodes);
  cout << matchRoot(root, subroot);
  return 0;
}