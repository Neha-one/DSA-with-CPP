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
    return temp->terminal;
  }
  bool wordBreak(Trie &t, string target)
  {
    if (target.length() == 0)
      return true;
    for (int i = 0; i < target.length(); i++)
    {
      string first = target.substr(0, i + 1);
      string second = target.substr(i + 1);
      if (t.search(first) && wordBreak(t, second))
      {
        return true;
      }
    }
    return false;
  }
};
int main()
{
  vector<string> words = {"i", "like", "sam", "samsung", "mobile", "ice"};
  Trie t;
  for (int i = 0; i < words.size(); i++)
  {
    t.insert(words[i]);
  }
  string target = "ilikesung";
  cout << t.wordBreak(t, target);
  return 0;
}