#include <iostream>
#include <vector>
#include <list>
using namespace std;
class Graph
{
  int V;
  list<pair<int, int>> *l;

public:
  Graph(int V)
  {
    this->V = V;
    l = new list<pair<int, int>>[V];
  }
  void addEdgeWithWeith(int u, int v, int w)
  {
    l[u].push_back({v, w});
  }
  void print()
  {
    cout << "-----directed weighted graph-----" << endl;
    cout << "u : (v,w)" << endl;
    for (int u = 0; u < V; u++)
    {
      list<pair<int, int>> neighbour = l[u];
      cout << u << " : ";
      for (pair<int, int> p : neighbour)
      {
        cout << "(" << p.first << "," << p.second << ")" << " ";
      }
      cout << endl;
    }
  }
};
int main()
{
  //directed weighted graph
  Graph graph(5);
  graph.addEdgeWithWeith(0, 1, 5);
  graph.addEdgeWithWeith(1, 2, 1);
  graph.addEdgeWithWeith(2, 3, 1);
  graph.addEdgeWithWeith(3, 1, 3);
  graph.addEdgeWithWeith(2, 4, 2);
  graph.print();
  return 0;
}