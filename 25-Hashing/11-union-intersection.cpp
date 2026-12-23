#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
void interSection(vector<int> num1, vector<int> num2)
{
  unordered_set<int> s;
  vector<int> ans;
  for (int i = 0; i < num1.size(); i++)
  {
    s.insert(num1[i]);
  }
  for (int i = 0; i < num2.size(); i++)
  {
    if (s.count(num2[i]))
    {
      ans.push_back(num2[i]);
    }
    else
    {
      s.erase(num2[i]);
    }
  }

  for (auto x:s)
  {
    cout << x << " ";
  }
  cout << endl;
}
void Union(vector<int> num1, vector<int> num2)
{
  int n = max(num1.size(), num2.size());
  unordered_set<int> s;
  for (int i = 0; i < num1.size(); i++)
  {
    s.insert(num1[i]);
  }
  for (int i = 0; i < num2.size(); i++)
  {
    s.insert(num2[i]);
  }
  for (auto x : s)
  {
    cout << x << " ";
  }
  cout << endl;
}
int main()
{
  vector<int> num1 = {1, 6, 4};
  vector<int> num2 = {6, 4, 7, 8, 33, 56, 77, 8};
  cout << "union: ";
  Union(num1, num2);
  cout << "intersection: ";
  interSection(num1, num2);
  return 0;
}