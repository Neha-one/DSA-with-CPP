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

bool RootToNodePath(Node *root, int p, vector<int> &path)
{
  if (root == NULL)
    return false;

  path.push_back(root->data);
  if (root->data == p)
  {
    return true;
  }
  int leftRoot = RootToNodePath(root->left, p, path);
  int rightRoot = RootToNodePath(root->right, p, path);

  if (leftRoot || rightRoot)
  {
    return true;
  }
  path.pop_back();
  return false;
}
int main()
{
  vector<int> nodes = {
      10, 20, 40, -1, -1, 50, -1, -1,
      30, 60, -1, -1, 70, -1, -1};
  Node *root = buildTree(nodes);
  vector<int> path;
  RootToNodePath(root, 50, path);
  for (int i : path)
  {
    cout << i << " ";
  }
  return 0;
}