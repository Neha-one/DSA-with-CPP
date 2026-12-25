#include <iostream>
#include <vector>
using namespace std;
class Node
{
public:
  Node *children[26];
  bool terminal;
  Node()
  {
    for (int i = 0; i < 26; i++)
    {
      children[i] = NULL;
    }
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
      int idx = word[i] - 'a';

      if (temp->children[idx] == NULL)
      {
        temp->children[idx] = new Node();
      }
      temp = temp->children[idx];
    }
    temp->terminal = true;
  }
};
int main()
{
  Trie t;
  t.insert("neha");
  t.insert("mani");
  return 0;
}