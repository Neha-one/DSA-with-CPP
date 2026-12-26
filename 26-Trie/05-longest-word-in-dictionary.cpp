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
  void Helper(Node *root, string &ans, string temp)
  {
    for (pair<char, Node *> child : root->children)
    {
      temp += child.first;
      if (child.second->terminal)
      {
        if (temp.size() > ans.size() || (temp.size() == ans.size() && temp < ans))
        {
          ans = temp;
        }
        Helper(child.second, ans, temp);
      }
      temp.pop_back();
    }
  }
  string helper()
  {
    string ans = "";
    Helper(root, ans, "");
    return ans;
  }
};
string longestWord(vector<string> &words)
{
  Trie trie;
  for (int i = 0; i < words.size(); i++)
  {
    trie.insert(words[i]);
  }
  return trie.helper();
}
int main()
{
  vector<string> words = {"a", "banana", "app", "appl", "ap", "apply", "apple"};
  cout << longestWord(words);
  return 0;
}