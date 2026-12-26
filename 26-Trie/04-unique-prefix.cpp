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
  string prefixProblem(string word)
  {
    string ans = "";
    Node *temp = root;
    for (int i = 0; i < word.length(); i++)
    {
      ans += word[i];
      temp = temp->children[word[i]];
      if (temp->children.size() == 1 || temp->terminal)
      {
        return ans;
      }
    }
  }
};
int main()
{
  vector<string> words = {"zebra", "dog", "duck", "dove"};
  Trie t;
  for (int i = 0; i < words.size(); i++)
  {
    t.insert(words[i]);
  }
  for (int i = 0; i < words.size(); i++)
  {
    cout << t.prefixProblem(words[i]) << " ";
  }
  return 0;
}