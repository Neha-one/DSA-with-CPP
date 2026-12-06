#include <iostream>
#include <vector>
using namespace std;
int minOperations(vector<int> &nums)
{
  int n = nums.size();
  int ans = 0;
  for (int i = 0; i < n / 2; i++)
  {
    int j = n - 1 - i;
    if (nums[i] != nums[j])
    {
      int x = nums[i];
      int y = nums[j];
      for (int k = 0; k < n; k++)
      {
        if (nums[k] == x)
        {
          nums[k] = y;
        }
      }
      ans++;
    }
  }
  return ans;
}
int main()
{
  vector<int> nums = {1, 2, 3, 4, 5};
  cout << minOperations(nums);
  return 0;
}