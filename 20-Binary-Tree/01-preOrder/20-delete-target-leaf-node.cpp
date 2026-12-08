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
Node *buildTree(vector<int> nodes)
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
Node *removeLeafNodes(Node *root, int target)
{
  if (root == NULL)
    return NULL;
  root->left = removeLeafNodes(root->left, target);
  root->right = removeLeafNodes(root->right, target);
  if (root->data == target && root->left == NULL && root->right == NULL)
  {
    return NULL;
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
  vector<int> nodes = {
      5, 1, -1, -1, 1, -1, -1};
  Node *root = buildTree(nodes);
  root = removeLeafNodes(root, 1);
  traverse(root);
  return 0;
}