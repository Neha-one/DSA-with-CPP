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
//-----------------approach 01---------------------
void KthLevel(Node *root, int k)
{
  if (root == NULL)
  {
    return;
  }
  queue<Node *> Q;
  vector<int> ans;
  Q.push(root);
  Q.push(NULL);
  int level = 1;
  while (!Q.empty())
  {
    Node *currNode = Q.front();
    Q.pop();

    if (currNode == NULL)
    {
      level++;
      if (Q.empty())
      {
        break;
      }
      Q.push(NULL);
      continue;
    }
    if (level == k)
    {
      ans.push_back(currNode->data);
    }
    if (currNode->left != NULL)
    {
      Q.push(currNode->left);
    }
    if (currNode->right != NULL)
    {
      Q.push(currNode->right);
    }
  }
  for (int i : ans)
  {
    cout << i << " ";
  }
};

//--------------------approach 01----------------------
void KthLevelele(Node *root, int k, int level)
{
  if (root == NULL)
    return;
  if (level == k)
  {
    cout << root->data << " ";
  }
  KthLevelele(root->left, k, level + 1);
  KthLevelele(root->right, k, level + 1);
}
int main()
{
  vector<int> nodes = {
      10, 20, 40, -1, -1, 50, -1, -1,
      30, 60, -1, -1, 70, -1, -1};
  int k = 2;
  Node *root = buildTree(nodes);
  // KthLevel(root, k);
  KthLevelele(root, k, 1);
  return 0;
}