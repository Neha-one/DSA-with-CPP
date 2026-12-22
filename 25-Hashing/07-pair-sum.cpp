#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
void pairSum(vector<int> &arr, int target)
{
  unordered_map<int, int> m;
  for (int i = 0; i < arr.size(); i++)
  {
    int compliment = target - arr[i];
    if (m.count(compliment))
    {
      cout << "Indexes: (" << m[compliment] << "," << i << ")";
    }
    m[arr[i]] = i;
  }
}
int main()
{
  vector<int> arr = {1, 2, 7, 11, 15, 5, 9};

  pairSum(arr, 9);

  return 0;
}