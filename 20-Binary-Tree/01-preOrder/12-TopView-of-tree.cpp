#include <iostream>
#include <vector>
using namespace std;

class TreeNode
{
public:
  int val;
  TreeNode *left;
  TreeNode *right;

  TreeNode(int data)
  {
    val = data;
    left = right = NULL;
  }
};

int idx = -1;

TreeNode *buildTree(vector<int> &nodes)
{
  idx++;

  if (nodes[idx] == -1)
    return NULL;

  TreeNode *currNode = new TreeNode(nodes[idx]);
  currNode->left = buildTree(nodes);
  currNode->right = buildTree(nodes);
  return currNode;
}

int main()
{
  vector<int> nodes = {1, 1, 1, 1, 1, -1, 1};
  TreeNode *root = buildTree(nodes);
  return 0;
}