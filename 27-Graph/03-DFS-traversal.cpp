#include <iostream>
#include <vector>
#include <list>
#include <queue>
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
    l[v].push_back(u);
  }
  void print()
  {
    for (int u = 0; u < V; u++)
    {
      cout << u << " : ";
      list<int> neighbour = l[u];
      for (int v : neighbour)
      {
        cout << v << " ";
      }
      cout << endl;
    }
  }
  void dfsHelper(int u, vector<bool> &vis)
  {
    vis[u] = true;
    cout << u << " ";
    list<int> neighbour = l[u];
    for (int v : neighbour)
    {
      if (!vis[v])
      {
        dfsHelper(v, vis);
      }
    }
  }
  void DFS()
  {
    vector<bool> vis(V, false);
    dfsHelper(0, vis);
  }
};
int main()
{
  Graph graph(7);
  graph.addEdges(0, 1);
  graph.addEdges(0, 2);
  graph.addEdges(1, 3);
  graph.addEdges(2, 4);
  graph.addEdges(3, 4);
  graph.addEdges(3, 5);
  graph.addEdges(4, 5);
  graph.addEdges(5, 6);

  graph.DFS();
  return 0;
}