#include <iostream>
#include <vector>
#include <queue>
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
}
int height(Node *root)
{
  if (root == NULL)
  {
    return 0;
  }
  int leftHeight = height(root->left);
  int rightHeight = height(root->right);

  int currHeight = max(leftHeight, rightHeight) + 1;
  return currHeight;
};
//---------approach 01-----------O(n^2)----
int diameter(Node *root)
{
  if (root == NULL)
  {
    return 0;
  }
  int rootDia = height(root->left) + height(root->right) + 1;
  int leftDia = diameter(root->left);
  int rightDia = diameter(root->right);
  return max(rootDia, max(leftDia, rightDia));
};
int main()
{
  vector<int> nodes = {
      1, 2, 4, -1, -1, 5, -1, 6, -1, 7, -1, -1, 3, -1, -1};
  Node *root = buildTree(nodes);
  cout << diameter(root);
  return 0;
}