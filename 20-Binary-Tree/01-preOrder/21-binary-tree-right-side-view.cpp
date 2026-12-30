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
}

void helper(Node *root, vector<int> &ans, int depth)
{
  if (root == NULL)
    return;

  if (depth > ans.size())
  {
    ans.push_back(root->data);
  }

  helper(root->right, ans, depth + 1);
  helper(root->left, ans, depth + 1);
}

void rightSideView(Node *root)
{
  vector<int> ans;

  helper(root, ans, 1);
  cout << "right side view: " << endl;
  for (int x : ans)
  {
    cout << x << " ";
  }
}

int main()
{
  vector<int> nodes = {1, 2, 4, -1, -1, -1, 3, -1, 5, -1, -1};
  Node *root = buildTree(nodes);

  rightSideView(root);

  return 0;
}