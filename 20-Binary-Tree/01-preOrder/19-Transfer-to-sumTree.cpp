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
int toSumTree(Node *root)
{
  if (root == NULL)
    return 0;

  int leftSum = toSumTree(root->left);
  int rightSum = toSumTree(root->right);

  int currVal = root->data;
  root->data = leftSum + rightSum;
  return currVal + leftSum + rightSum;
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
      10, 20, 40, -1, -1, 50, -1, -1,
      30, 60, -1, -1, 70, -1, -1};
  Node *root = buildTree(nodes);
  toSumTree(root);
  traverse(root);
  return 0;
}