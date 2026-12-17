#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int ConnectRopes(vector<int> &v)
{
  priority_queue<int, vector<int>, greater<int>> pq(v.begin(), v.end());
  int cost = 0;
  while (pq.size() > 1)
  {
    int min1 = pq.top();
    pq.pop();
    int min2 = pq.top();
    pq.pop();
    cost += min1 + min2;
    pq.push(min1 + min2);
  }
  return cost;
}
int main()
{
  vector<int> v = {10, 20, 15, 30, 40};
  cout << "Minimum cost to connect ropes : " << ConnectRopes(v) << endl;
  return 0;
}