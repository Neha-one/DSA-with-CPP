#include <iostream>
#include <utility>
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
bool RootToNodePath(Node *root, int p, vector<pair<int, int>> &path, int H)
{
  if (root == NULL)
    return false;

  path.push_back({root->data, H});
  if (root->data == p)
  {
    return true;
  }
  int leftRoot = RootToNodePath(root->left, p, path, H + 1);
  int rightRoot = RootToNodePath(root->right, p, path, H + 1);

  if (leftRoot || rightRoot)
  {
    return true;
  }
  path.pop_back();
  return false;
}
int MinDistBtwNodes(Node *root, int n1, int n2)
{
  vector<pair<int, int>> path1;
  vector<pair<int, int>> path2;
  RootToNodePath(root, n1, path1, 0);
  RootToNodePath(root, n2, path2, 0);
  int lcaHeight = -1;
  for (int i = 0, j = 0; i < path1.size() && j < path2.size(); i++, j++)
  {
    if (path1[i].first != path2[j].first)
    {
      break;
    }
    lcaHeight = path1[i].second;
  }
  if (path1.empty() || path2.empty())
    return -1;
  return path1.back().second + path2.back().second - 2 * lcaHeight;
};
int main()
{
  vector<int> nodes = {
      10, 20, 40, -1, -1, 50, -1, -1,
      30, 60, -1, -1, 70, -1, -1};
  Node *root = buildTree(nodes);

  cout << MinDistBtwNodes(root, 10, 50);
  return 0;
}