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
  void longestDict(string word, string &ans)
  {
    Node *temp = root;
    for (int i = 0; i < word.length(); i++)
    {
      if (temp->children.count(word[i]) == 0)
        return;

      temp = temp->children[word[i]];
      if (temp->terminal == true)
      {
        ans += word[i];
      }
      else
        return;
    }
  }
};
int main()
{
  vector<string> words = {"a", "banana", "app", "appl", "ap", "apply", "apple"};
  Trie t;
  for (int i = 0; i < words.size(); i++)
  {
    t.insert(words[i]);
  }
  string ans = "";
  for (int i = 0; i < words.size(); i++)
  {
    t.longestDict(words[i], ans);
  }
  cout << ans;
  return 0;
}