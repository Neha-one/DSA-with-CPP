#include <iostream>
#include <vector>
using namespace std;
int largestSubArray(vector<int> &arr, int k)
{
  int n = arr.size();
  int maxLen = 0;
  for (int i = 0; i < n; i++)
  {
    int sum = 0;
    for (int j = i; j < n; j++)
    {
      sum += arr[j];
      if (sum <= k)
        maxLen = max(maxLen, j - i + 1);
      else
        break;
    }
  }
  return maxLen;
}
int main()
{
  vector<int> arr = {1, 2, 3, 4, 5, 6};
  int k = 14;
  cout << largestSubArray(arr, k);
  return 0;
}