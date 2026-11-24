// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// int minSubarray(vector<int> &nums, int p)
// {
//   int sum = 0;
//   int count = 0;
//   vector<int> ans;
//   for (int i = 0; i < nums.size(); i++)
//   {
//     sum += nums[i];
//   }
//   if (sum % p == 0)
//   {
//     return 0;
//   }
//   else
//   {
//     int rem = sum % p;
//     for (int i = 0; i < nums.size(); i++)
//     {
//       int eSum = nums[i];
//       count = 1;
//       if (eSum % p == rem)
//       {
//         ans.push_back(count);
//       }
//       else
//       {
//         for (int j = i + 1; j < nums.size(); j++)
//         {
//           eSum += nums[j];
//           if (eSum % p == rem)
//           {
//             ans.push_back(++count);
//           }
//         }
//       }
//     }
//   }
//   if (ans.empty())
//     return -1;

//   int minV = *min_element(ans.begin(), ans.end());
//   return minV;
// }
// int main()
// {
//   vector<int> nums = {3, 1, 4, 2};
//   int p = 6;
//   cout << minSubarray(nums, p);
//   return 0;
// }