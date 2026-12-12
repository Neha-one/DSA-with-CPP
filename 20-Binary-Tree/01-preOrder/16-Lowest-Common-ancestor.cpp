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
//-----------------approach 02--------------TC: O(n) , SC: O(1)-----------
Node *lowestCommonAncestor2(Node *root, int p, int q)
{
  if (root == NULL)
    return NULL;
  if (root->data == p || root->data == q)
    return root;

  Node *leftLC = lowestCommonAncestor2(root->left, p, q);
  Node *rightLC = lowestCommonAncestor2(root->right, p, q);

  if (leftLC != NULL && rightLC != NULL)
    return root;
  return leftLC == NULL ? rightLC : leftLC;
}

bool RootToNodePath(Node *root, int p, vector<Node *> &path)
{
  if (root == NULL)
    return false;

  path.push_back(root);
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
Node *lowestCommonAncestor(Node *root, int p, int q)
{
  vector<Node *> path1;
  vector<Node *> path2;

  RootToNodePath(root, p, path1);
  RootToNodePath(root, q, path2);
  Node *lca = NULL;
  for (int i = 0, j = 0; i < path1.size() && j < path2.size(); i++, j++)
  {
    if (path1[i]->data != path2[j]->data)
    {
      return lca;
    }
    lca = path1[i];
  }
  return lca;
}
int main()
{
  vector<int> nodes = {
      10, 20, 40, -1, -1, 50, -1, -1,
      30, 60, -1, -1, 70, -1, -1};
  Node *root = buildTree(nodes);
  // cout << lowestCommonAncestor(root, 20, 40)->data<<endl;
  cout << lowestCommonAncestor2(root, 20, 40)->data;
  return 0;
}