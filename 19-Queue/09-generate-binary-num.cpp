#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
void GenerateBN(int N, vector<string> &ans)
{
  for (int i = 1; i <= N; i++)
  {     
    
    string temp = "";
    int x = i;
    while (x > 0)
    {
      int rem = x % 2;
      temp += to_string(rem);
      x /= 2;
      
    }
    reverse(temp.begin(), temp.end());
    ans.push_back(temp);
  }
}
int main()
{
  int n = 5;
  vector<string> ans;
  GenerateBN(n, ans);
  for (string x : ans)
  {
    cout << x << " ";
  }
  return 0;
}