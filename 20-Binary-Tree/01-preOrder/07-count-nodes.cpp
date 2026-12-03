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
};
int NumberOfNodes(Node *root)
{
  if (root == NULL)
  {
    return 0;
  }
  int countleft = NumberOfNodes(root->left);
  int countright = NumberOfNodes(root->right);
  int currNodes = countleft + countright + 1;
  return currNodes;
};
int main()
{
  vector<int> nodes = {
      15, 8, 4, -1, -1, 12, -1, -1,
      25, 20, -1, -1, -1};
  Node *root = buildTree(nodes);
  cout << NumberOfNodes(root);
  return 0;
}