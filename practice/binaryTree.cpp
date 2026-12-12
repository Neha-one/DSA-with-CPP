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
static int i = -1;
Node *buildTree(vector<int> &v)
{
  i++;
  if (v[i] == -1)
  {
    return NULL;
  }
  Node *currNode = new Node(v[i]);
  currNode->left = buildTree(v);
  currNode->right = buildTree(v);
  return currNode;
}
void inorder(Node *root)
{
  if (root == NULL)
  {
    return;
  }
  inorder(root->left);
  cout << root->data << " ";
  inorder(root->right);
}
bool pathSum(Node *root, int target, int sum)
{
  if (root == NULL)
  {
    return false;
  }
  if (root->left == NULL && root->right == NULL)
  {
    return target == sum;
  }
  if (root->left != NULL)
  {
    sum += root->left->data;
    if (pathSum(root->left, target, sum))
    {
      return true;
    }
    sum -= root->left->data;
  }
   if (root->right != NULL)
  {
    sum += root->right->data;
    if (pathSum(root->right, target, sum))
    {
      return true;
    }
    sum -= root->right->data;
  }
  return false;
}
bool hashPath(Node *root)
{
  if (root == NULL)
  {
    return false;
  }
  return pathSum(root, 22, root->data);
}
int main()
{
  vector<int> v = {5, 4, 11, 7, -1, -1, 2, -1, -1, -1, 8, 13, -1, -1, 4, -1, 1, -1, -1};
  Node *root = buildTree(v);
  // inorder(root);
  cout << hashPath(root) << endl;
  return 0;
}