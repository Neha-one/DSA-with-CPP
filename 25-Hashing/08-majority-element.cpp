#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
vector<int> majorityElement(vector<int> &arr)
{
  vector<int> ans;
  int n = arr.size();
  unordered_map<int, int> m;
  for (int i = 0; i < n; i++)
  {
    if (m.count(arr[i]))
    {
      m[arr[i]]++;
    }
    else
    {
      m[arr[i]] = 1;
    }
  }
  for (int i = 0; i < n; i++)
  {
    if (m[arr[i]] > n / 3)
    {
      if (find(ans.begin(), ans.end(), arr[i]) == ans.end())
      {
        ans.push_back(arr[i]);
      }
    }
  }
  return ans;
}
int main()
{
  vector<int> arr = {1, 3, 2, 5, 1, 3, 1, 5, 1};
  vector<int> result = majorityElement(arr);
  for (int i = 0; i < result.size(); i++)
  {
    cout << result[i];
  }
  return 0;
}