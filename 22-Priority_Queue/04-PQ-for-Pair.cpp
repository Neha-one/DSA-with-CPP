#include <iostream>
#include <queue>
#include <vector>
#include <string>
using namespace std;

struct Compare
{
  bool operator()(pair<string, int> p1, pair<string, int> p2)
  {
    return p1.second > p2.second;
  }
};

int main()
{
  priority_queue<pair<string, int>,
                 vector<pair<string, int>>,
                 Compare>
      pq;

  pq.push({"neha", 1});
  pq.push({"mani", 2});
  pq.push({"aryan", 3});

  while (!pq.empty())
  {
    cout << "Name : " << pq.top().first
         << " Rank : " << pq.top().second << endl;
    pq.pop();
  }

  return 0;
}