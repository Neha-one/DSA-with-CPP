#include <iostream>
#include <vector>
using namespace std;

int longestSubArr(vector<int> &arr, int k)
{
  int maxLen = 0, n = arr.size(), l = 0, r = 0, sum = 0;
  while (r < n)
  {
    sum += arr[r];
    if (sum <= k)
    {
      maxLen = max(maxLen, r - l + 1);
    }
    if (sum > k)
    {
      while (sum > k)
      {
        sum -= arr[l];
        l++;
      }
    }
    r++;
  }
  return maxLen;
}
int main()
{
  vector<int> arr = {2, 5, 1, 7, 10};
  int k = 14;
  cout << longestSubArr(arr, k);

  return 0;
}