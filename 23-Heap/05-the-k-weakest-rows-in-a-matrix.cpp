#include <iostream>
using namespace std;
class Row
{
public:
  int soldiers;
  int index;
  Row(int s, int i)
  {
    soldiers = s;
    index = i;
  }
};
class Compare
{
  operator()(Row a, Row b)
  {
    if (a.soldiers == b.soldiers)
    {
      return a.index > b.index;
    }
    return a.soldiers > b.soldiers;
  }
};
void KWeakestRow(vector<vector<int>> &mat, int k)
{
  priority_queue<Row, vector<Row>, Compare> pq;
  for (int i = 0; i < mat.size(); i++)
  {
    int count = 0;
    for (int j = 0; j < mat[i].size(); j++)
    {
      if (mat[i][j] == 1)
      {
        count++;
      }
      pq.push(Row(count, i));
    }
  }
};
int main()
{
  return 0;
}
