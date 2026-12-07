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
int KthAncestor(Node *root, int node, int k, int &ans)
{
  if (root == NULL)
    return -1;
  if (root->data == node)
    return 0;
  int leftDist = KthAncestor(root->left, node, k, ans);
  int rightDist = KthAncestor(root->right, node, k, ans);

  if (leftDist == -1 && rightDist == -1)
  {
    return -1;
  }
  int validVal = leftDist == -1 ? rightDist : leftDist;
  if (validVal + 1 == k)
  {
    ans = root->data;
  }
  return validVal + 1;
}
int main()
{
  vector<int> nodes = {
      10, 20, 40, -1, -1, 50, -1, -1,
      30, 60, -1, -1, 70, -1, -1};
  Node *root = buildTree(nodes);
  int ans = -1;
  KthAncestor(root, 50, 2, ans);
  cout << ans;
  return 0;
}