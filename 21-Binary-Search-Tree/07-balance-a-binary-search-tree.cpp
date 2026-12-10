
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

void inOrderSeq(Node *root, vector<int> &nodes)
{
  if (root == NULL)
    return;

  inOrderSeq(root->left, nodes);
  nodes.push_back(root->data);
  inOrderSeq(root->right, nodes);
}

Node *buildBST(vector<int> &nodes, int s, int e)
{
  if (s > e)
    return NULL;

  int mid = s + (e - s) / 2;
  Node *currNode = new Node(nodes[mid]);

  currNode->left = buildBST(nodes, s, mid - 1);
  currNode->right = buildBST(nodes, mid + 1, e);

  return currNode;
}

void traverse(Node *root)
{
  if (root == NULL)
    return;

  cout << root->data << " ";
  traverse(root->left);
  traverse(root->right);
}

int main()
{
  vector<int> nodes = {1, 2, 3, 4, 5, 6, 7, 8, 9};

  Node *root = buildBST(nodes, 0, nodes.size() - 1);

  vector<int> sorted;
  inOrderSeq(root, sorted);

  traverse(root);

  return 0;
}
