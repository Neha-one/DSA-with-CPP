#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
int countDistinct (vector<int>nums){
  unordered_set<int> s;
  for (int i = 0; i < nums.size();i++){
    s.insert(nums[i]);
  }
  return s.size();
}
int main()
{
  vector<int> nums = {1, 3, 4, 2, 5, 6, 3, 5, 6, 3, 54, 2, 5, 3};
  cout<<"distinct count : " << countDistinct(nums);
  return 0;
}