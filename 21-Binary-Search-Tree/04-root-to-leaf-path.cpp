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
Node *insert(Node *root, int val)
{
  if (root == NULL)
    return new Node(val);

  if (val < root->data)
    root->left = insert(root->left, val);
  else
    root->right = insert(root->right, val);

  return root;
}

Node *buildBST(vector<int> &nodes)
{
  Node *root = NULL;

  for (int i = 0; i < nodes.size(); i++)
  {
    root = insert(root, nodes[i]);
  }
  return root;
}
void print(vector<int> ans)
{
  for (int i = 0; i < ans.size(); i++)
  {
    cout << ans[i] << " ";
  }
  cout << endl;
}
bool rootToLeafPath(Node *root, vector<int> &ans)
{
  if (root == NULL)
    return true;
  ans.push_back(root->data);
  int leftPath = rootToLeafPath(root->left, ans);
  int rightPath = rootToLeafPath(root->right, ans);
  if (rightPath && leftPath)
  {
    print(ans);
  }
  ans.pop_back();
  return false;
}
int main()
{
  vector<int> nodes = {10, 5, 3, 7, 15, 12, 18};
  vector<int> ans;
  Node *root = buildBST(nodes);
  rootToLeafPath(root, ans);
  return 0;
}
