#include <iostream>
#include <vector>
using namespace std;
class Heap
{
  vector<int> v;

public:
  void push(int val) // O(log n)
  {
    v.push_back(val);
    int x = v.size() - 1;
    int i = (x - 1) / 2;
    while (i >= 0 && v[i] < v[x])
    {
      swap(v[i], v[x]);
      x = i;
      i = (x - 1) / 2;
    }
  }
  void heapify(int i)
  {
    if (i >= v.size())
      return;

    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int maxIdx = i;
    if (left < v.size() && v[left] > v[maxIdx])
    {
      maxIdx = left;
    }
    if (right < v.size() && v[right] > v[maxIdx])
    {
      maxIdx = right;
    }
    swap(v[i], v[maxIdx]);
    if (maxIdx != i)
      heapify(maxIdx);
  }
  void pop()
  {
    // step 1 : swap first and last element
    int n = v.size() - 1;
    swap(v[0], v[n]);

    // step 2 : delete last element
    v.pop_back();

    // step 3 : take root node to its correct position
    heapify(0);
  }
  int top()
  {
    return v[0];
  }
  bool empty()
  {
    return v.size() == 0;
  }
};
int main()
{
  Heap maxheap;
  maxheap.push(5);
  maxheap.push(10);
  maxheap.push(3);
  maxheap.push(12);
  maxheap.push(4);
  while (!maxheap.empty())
  {
    cout << "top : " << maxheap.top() << endl;
    maxheap.pop();
  }

  return 0;
}