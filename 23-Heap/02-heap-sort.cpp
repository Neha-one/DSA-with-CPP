#include <iostream>
#include <vector>
using namespace std;
void heapify(vector<int> &v, int n, int i)
{
  int left = 2 * i + 1;
  int right = 2 * i + 2;
  int maxIdx = i;
  if (left < n && v[left] > v[maxIdx])
  {
    maxIdx = left;
  }
  if (right < n && v[right] > v[maxIdx])
  {
    maxIdx = right;
  }
  if (maxIdx != i)
  {
    swap(v[i], v[maxIdx]);
    heapify(v, n, maxIdx);
  }
}
void heapSort(vector<int> &v)
{
  int n = v.size();
  for (int i = n / 2 - 1; i >= 0; i--)
  {
    heapify(v, n, i);
  }
  for (int i = n - 1; i >= 0; i--)
  {
    swap(v[0], v[i]);
    heapify(v, i, 0);
  }
}
int main()
{
  vector<int> v = {10, 20, 15, 30, 40};
  heapSort(v);
  for (int i = 0; i < v.size(); i++)
  {
    cout << v[i] << " ";
  }
  return 0;
}