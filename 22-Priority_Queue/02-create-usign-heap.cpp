#include <iostream>
#include <vector>
using namespace std;

class PriorityQueue
{
  vector<int> v;

public:
  // Insert element - O(log n)
  void push(int val)
  {
    v.push_back(val);

    int x = v.size() - 1;
    int i = (x - 1) / 2;

    while (x > 0 && v[i] < v[x])
    {
      swap(v[i], v[x]);
      x = i;
      i = (x - 1) / 2;
    }
  }

  // Maintain Max Heap property
  void heapify(int i)
  {
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int maxIdx = i;

    if (left < v.size() && v[left] > v[maxIdx])
      maxIdx = left;

    if (right < v.size() && v[right] > v[maxIdx])
      maxIdx = right;

    if (maxIdx != i)
    {
      swap(v[i], v[maxIdx]);
      heapify(maxIdx);
    }
  }

  // Remove highest priority element - O(log n)
  void pop()
  {
    if (empty())
      return;

    swap(v[0], v[v.size() - 1]);
    v.pop_back();

    if (!empty())
      heapify(0);
  }

  // Get highest priority element - O(1)
  int top()
  {
    if (empty())
      return -1;

    return v[0];
  }

  bool empty()
  {
    return v.size() == 0;
  }

  int size()
  {
    return v.size();
  }
};

int main()
{
  PriorityQueue pq;

  pq.push(5);
  pq.push(10);
  pq.push(3);
  pq.push(12);
  pq.push(4);

  while (!pq.empty())
  {
    cout << pq.top() << " ";
    pq.pop();
  }

  return 0;
}