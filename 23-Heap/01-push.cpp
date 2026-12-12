#include <iostream>
#include <vector>
using namespace std;
class Heap
{
  vector<int> v;
  bool minHeap;

public:
  void push(int val)
  {
    v.push_back(val);
    int x = v.size() - 1;
    int i = (x - 1) / 2;
    while (v[i] > v[x])
    {
      swap(v[i], v[x]);
      x = i;
      i = (x - 1) / 2;
    }
  }
  void pop()
  {
    if (empty())
    {
      cout << "Heap is empty" << endl;
      return;
    }
    v.pop_back();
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
  maxheap.push(4);
  while (!maxheap.empty())
  {
    cout << "top : " << maxheap.top() << endl;
    maxheap.pop();
  }
  return 0;
}
