#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
using namespace std;
void groupAnagram(vector<string> arr, vector<vector<string>> &ans)
{
  unordered_map<string, vector<string>> m;
  for (int i = 0; i < arr.size(); i++)
  {
    string s = arr[i];
    sort(s.begin(), s.end());
    m[s].push_back(arr[i]);
  }
  for (auto p : m)
  {
    vector<string> res;
    for (int i = 0; i < p.second.size(); i++)
    {
      res.push_back(p.second[i]);
      cout << p.second[i] << "=";
    }
    cout << endl;
    ans.push_back(res);
  }
}
int main()
{
  vector<string> arr = {"ate", "eat", "tan", "tea", "ant", "bat"};
  vector<vector<string>> ans;
  groupAnagram(arr, ans);
  return 0;
}