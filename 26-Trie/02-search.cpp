#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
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
  bool search(string word)
  {
    Node *temp = root;
    for (int i = 0; i < word.length(); i++)
    {
      if (temp->children.count(word[i]) == 0)
      {
        return false;
      }
      else
      {
        temp = temp->children[word[i]];
      }
    }
    return temp->terminal; // if terminal true hoga means end char then true return otherwise false return;
  }
};
int main()
{
  vector<string> words = {"the", "there", "a", "any", "their", "thee"};

  Trie t;
  for (int i = 0; i < words.size(); i++)
  {
    t.insert(words[i]);
  }
  cout << t.search("th");
  return 0;
}