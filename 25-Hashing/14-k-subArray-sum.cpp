#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
int subarrayCountWithK(vector<int> arr, int K)
{

  unordered_map<int, int> m; // sum, count

  m[0] = 1;

  int sum = 0;
  int ans = 0;

  for (int j = 0; j < arr.size(); j++)
  {

    sum += arr[j];

    if (m.count(sum - K))
    {
      ans += m[sum - K];
    }

    if (m.count(sum))
    {
      m[sum]++;
    }
    else
    {
      m[sum] = 1;
    }
  }

  return ans;
}
int main()
{
  vector<int> arr = {2, 3, 1, 2};
  int k = 5;
  cout << subarrayCountWithK(arr, k);
  return 0;
}