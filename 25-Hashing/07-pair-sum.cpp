#include <iostream>
#include <vector>
#include <set>
using namespace std;
void pairSum(vector<int> &arr, int target)
{
  set<int> num;
  vector<int> ans;
  for (int i = 0; i < arr.size(); i++)
  {
    num.insert(arr[i]);
  }
  for (int i = 0; i < arr.size(); i++)
  {
    if (num.count(target - arr[i]))
    {
      ans.push_back(arr[i]);
    }
  }
  if (ans.size() == 0)
  {
    cout << "not found";
  }
  for (int i = 0; i < ans.size(); i++)
  {
    cout << ans[i] << " ";
  }
}
int main()
{
  vector<int> arr = {1, 2, 7, 11, 15, 5, 9};

  pairSum(arr, 9);

  return 0;
}