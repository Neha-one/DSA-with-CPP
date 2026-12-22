#include <iostream>
#include <unordered_set>
using namespace std;

int main()
{
  unordered_set<int> num;
  num.insert(5);
  num.insert(15);
  num.insert(5);
  num.insert(1);
  num.insert(5);
  num.insert(3);

  for (auto n : num)
  {
    cout << n << " ";
  }
  cout << endl;

  cout << num.count(5) << endl;
  cout << num.erase(3);
  cout << endl;
  cout << num.size() << endl;
  return 0;
}