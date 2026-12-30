#include <iostream>
#include <vector>
#include <list>
using namespace std;
class Graph
{
  int V;
  list<int> *l;

public:
  Graph(int V)
  {
    this->V = V;
    l = new list<int>[V];
  }
  void addEdges(int u, int v)
  {
    l[u].push_back(v);
  }
  void print()
  {
    for (int u = 0; u < V; u++)
    {
      list<int> neighbour = l[u];
      cout << u << " : ";
      for (int v : neighbour)
      {
        cout << v << " ";
      }
      cout << endl;
    }
  }
};
int main()
{
  Graph graph(5);
  cout << " directed graph   " << endl;
  graph.addEdges(0, 1);
  graph.addEdges(1, 2);
  graph.addEdges(2, 3);
  graph.addEdges(2, 4);
  graph.addEdges(3, 1);
  graph.print();
  return 0;
}