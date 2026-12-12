#include <iostream>
#include <queue>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

void nonRepeatingLetter(string str)
{
  queue<char> q;
  vector<int> freq(26, 0);
  for (int i = 0; i < str.length(); i++)
  {
    char ch = str[i];
    freq[ch - 'a']++;
    q.push(ch);
    while (!q.empty() && freq[q.front() - 'a'] > 1)
    {
      q.pop();
    }
    if (q.empty())
    {
      cout << "-1\n";
    }
    else
      cout << q.front() << "\n";
  }
}
char nonRepeatingLetter2(string str)
{
  queue<char> q;
  unordered_map<char, int> freq;
  for (int i = 0; i < str.length(); i++)
  {
    char ch = str[i];
    freq[ch]++;
  }
  for (int i = 0; i < str.length(); i++)
  {
    q.push(str[i]);
  }
  while (!q.empty() && freq[q.front()] > 1)
  {
    q.pop();
  }
  if (q.empty())
  {
    return '\0';
  }
  else
    return q.front();
}
int main()
{
  string str = "aabccxb";
  // nonRepeatingLetter(str);
  cout << nonRepeatingLetter2(str);
  return 0;
}