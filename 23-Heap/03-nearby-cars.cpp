#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;
void nearbyCars(vector<pair<int, int>> &v, int k)
{
  priority_queue<pair<int, int>> pq;
  for (int i = 0; i < v.size(); i++)
  {
    int dist = v[i].first * v[i].first + v[i].second * v[i].second;
    pq.push({dist, i});
    if (pq.size() > k)
    {
      pq.pop();
    }
  }
  while (!pq.empty())
  {
    int idx = pq.top().second;
    cout << "(" << v[idx].first << "," << v[idx].second << ")" << endl;
    pq.pop();
  }
}
int main()
{
  vector<pair<int, int>> v = {{1, 2}, {3, 4}, {5, 6}};
  nearbyCars(v, 2);
  return 0;
}