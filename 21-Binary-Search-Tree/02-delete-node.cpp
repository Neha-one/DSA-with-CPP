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
Node *IS(Node *root)
{
  while (root->left != NULL)
  {
    root = root->left;
  }
  return root;
}
Node *deleteNode(Node *root, int target)
{
  if (root == NULL)
    return NULL;
  if (root->data == target)
  {
    // case 01--leaf node---
    if (root->left == NULL && root->right == NULL)
    {
      delete root;
      return NULL;
    }
    // case 02--have only one child-----
    else if (root->left == NULL && root->right != NULL)
    {
      Node *tempNode = root->right;
      delete root;
      return tempNode;
    }
    else if (root->left != NULL && root->right == NULL)
    {
      Node *tempNode = root->left;
      delete root;
      return tempNode;
    }
    // case 03--have two child-----
    else
    {
      Node *is = IS(root->right);
      root->data = is->data;
      root->right = deleteNode(root->right, is->data);
    }
  }
  else if (root->data > target)
  {
    root->left = deleteNode(root->left, target);
  }
  else if (root->data < target)
  {
    root->right = deleteNode(root->right, target);
  }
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
  vector<int> nodes = {5, 1, 3, 4, 2, 7, 8};
  Node *root = buildBST(nodes);
  deleteNode(root, 3);
  traverse(root);
  return 0;
}