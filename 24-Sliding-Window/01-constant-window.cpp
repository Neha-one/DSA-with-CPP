#include <iostream>
#include <vector>
using namespace std;
int maxSumOfWindow(vector<int> &arr, int k)
{
  int n = arr.size();
  int sum = 0;
  for (int i = 0; i < k; i++)
  {
    sum += arr[i];
  }
  int i = 0;
  int j = k - 1;
  int maxSum = sum;
  while (j < n - 1)
  {
    sum -= arr[i];
    i++;
    j++;
    sum += arr[j];
    maxSum = max(maxSum, sum);
  }
  return maxSum;
}
int main()
{
  vector<int> arr = {1, 2, -3, 4, 5};
  int k = 3;
  cout << maxSumOfWindow(arr, k);
  return 0;
}