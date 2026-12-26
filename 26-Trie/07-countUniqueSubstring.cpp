#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
using namespace std;
class Node
{
public:
  unordered_map<char, Node *> children;
  bool terminal;
  Node()
  {
    terminal = false;
  }
};
class Trie
{
public:
  Node *root;
  Trie()
  {
    root = new Node();
  }

  void insert(string word)
  {
    Node *temp = root;
    for (int i = 0; i < word.length(); i++)
    {
      if (temp->children.count(word[i]) == 0)
      {
        temp->children[word[i]] = new Node();
      }
      temp = temp->children[word[i]];
    }
    temp->terminal = true;
  }
  bool startWith(string prefix)
  {
    Node *temp = root;
    for (int i = 0; i < prefix.length(); i++)
    {
      if (temp->children.count(prefix[i]) == 0)
      {
        return false;
      }
      temp = temp->children[prefix[i]];
    }
    return true;
  }
  int countHelper(Node *root)
  {
    int ans = 0;
    for (pair<char, Node *> child : root->children)
    {
      ans += countHelper(child.second);
    }
    // + 1 also for empty node;
    return ans + 1;
  }
  int countNodes()
  {
    return countHelper(root);
  }
};
int countUniqueSubString(string str)
{
  Trie trie;
  // suffix
  for (int i = 0; i < str.length(); i++)
  {
    string suffix = str.substr(i);
    trie.insert(suffix);
  }
  return trie.countNodes();
}
int main()
{
  cout << countUniqueSubString("abc");
  return 0;
}