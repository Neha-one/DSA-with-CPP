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

// ----------------approach 01---------------------
Node *insert2(Node *root, int val)
{
  if (root->data > val)
  {
    if (root->left == NULL)
    {
      root->left = new Node(val);
    }
    else
    {
      insert2(root->left, val);
    }
  }
  else
  {
    if (root->right == NULL)
    {
      root->right = new Node(val);
    }
    else
    {
      insert2(root->right, val);
    }
  }
  return root;
}
Node *buildTree2(vector<int> &nodes)
{
  Node *root = new Node(nodes[0]);
  for (int i = 1; i < nodes.size(); i++)
  {
    insert2(root, nodes[i]);
  }
  return root;
}
// ----------------approach 02---------------------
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
void traverse(Node *root)
{
  if (root == NULL)
    return;
  traverse(root->left);
  cout << root->data << " ";
  traverse(root->right);
}
int main()
{
  vector<int> nodes = {5, 1, 3, 4, 2, 7};
  Node *root = buildBST(nodes);
  Node *root2 = buildTree2(nodes);
  traverse(root);
  cout << endl;
  traverse(root2);
  return 0;
}