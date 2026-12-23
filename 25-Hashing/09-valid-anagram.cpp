#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
bool validAnagram(string str1, string str2)
{
  unordered_map<char, int> freq;
  if (str1.length() != str2.length())
  {
    return false;
  }
  for (int i = 0; i < str1.length(); i++)
  {
    if (freq.count(str1[i]))
    {
      freq[str1[i]]++;
    }
    else
    {
      freq[str1[i]] = 1;
    }
  }
  for (int i = 0; i < str2.length(); i++)
  {
    if (freq.count(str2[i]))
    {
      freq[str2[i]]--;
      if (freq[str2[i]] == 0)
      {
        freq.erase(str2[i]);
      }
    }
    else{
      return false;
    }
  }
  return freq.size() == 0;
}
int main()
{
  string str1 = "care";
  string str2 = "race";
  cout << validAnagram(str1, str2);
  return 0;
}