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
  bool dfsHelper(int u, int dest, vector<bool> &vis)
  {
    if (u == dest)
    {
      return true;
    }
    vis[u] = true;
    list<int> neighbour = l[u];
    for (int v : neighbour)
    {
      if (!vis[v])
      {

        if (dfsHelper(v, dest, vis))
        {
          return true;
        }
      }
    }
    return false;
  }
  void HasPath()
  {
    int src = 0;
    int dest = 5;
    vector<bool> vis(V, false);
    cout << dfsHelper(src, dest, vis);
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

  graph.HasPath();
  return 0;
}