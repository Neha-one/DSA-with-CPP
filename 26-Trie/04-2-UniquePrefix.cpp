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
  int freq;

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
    root->freq = -1;
  }
  void insert(string word)
  {
    Node *temp = root;

    for (int i = 0; i < word.length(); i++)
    {
      if (temp->children.count(word[i]) == 0)
        temp->children[word[i]] = new Node();

      temp = temp->children[word[i]];
      temp->freq++;
    }

    temp->terminal = true;
  }

  string getUniquePrefix(string word)
  {
    string ans = "";
    Node *temp = root;

    for (int i = 0; i < word.length(); i++)
    {
      ans += word[i];
      temp = temp->children[word[i]];

      if (temp->freq == 1)
        break;
    }

    return ans;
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
    cout << t.getUniquePrefix(words[i]) << " ";
  }
  return 0;
}