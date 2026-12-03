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
void leverOrder(Node *root)
{
  if (root == NULL)
  {
    return;
  }
  queue<Node *> Q;
  Q.push(root);
  Q.push(NULL);
  int sum = 0;
  while (!Q.empty())
  {
    Node *currNode = Q.front();
    Q.pop();

    if (currNode == NULL)
    {
      cout << sum;
      sum = 0;
      cout << endl;
      if (Q.empty())
      {
        break;
      }
      Q.push(NULL);
    }
    else
    {
      sum += currNode->data;
      // cout << currNode->data << " ";
      if (currNode->left != NULL)
      {
        Q.push(currNode->left);
      }
      if (currNode->right != NULL)
      {
        Q.push(currNode->right);
      }
    }
  }
};
int main()
{
  vector<int> nodes = {
      10, 20, 40, -1, -1, 50, -1, -1,
      30, 60, -1, -1, 70, -1, -1};
  Node *root = buildTree(nodes);
  leverOrder(root);
  return 0;
}