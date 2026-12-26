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
};
int main()
{
  vector<string> words = {"apple", "app", "mango", "man", "woman"};
  Trie t;
  for (int i = 0; i < words.size(); i++)
  {
    t.insert(words[i]);
  }
  cout << t.startWith("app") << endl;

  cout << t.startWith("moon");
  return 0;
}