#include <iostream>
#include <queue>
using namespace std;

void maxPriorityQueue()
{
  priority_queue<int> pq;
  pq.push(5);
  pq.push(10);
  pq.push(3);
  pq.push(4);
  while (!pq.empty())
  {
    cout << "top : " << pq.top() << endl;
    pq.pop();
  }
}
void minPriorityQueue()
{
  priority_queue<int, vector<int>, greater<int>> pq;
  pq.push(5);
  pq.push(10);
  pq.push(3);
  pq.push(4);
  while (!pq.empty())
  {
    cout << "top : " << pq.top() << endl;
    pq.pop();
  }
}
int main()
{
  cout << "Max Priority Queue" << endl;
  maxPriorityQueue();
  cout << "Min Priority Queue" << endl;
  minPriorityQueue();
  return 0;
}