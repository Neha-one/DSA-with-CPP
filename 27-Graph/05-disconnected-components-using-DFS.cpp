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
    l[v].push_back(u);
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
    for (int i = 0; i < V; i++)
    {
      if (!vis[i])
      {
        dfsHelper(i, vis);
        cout << endl;
      }
    }
  }
};
int main()
{
  Graph graph(10);
  graph.addEdges(1, 6);
  graph.addEdges(6, 4);
  graph.addEdges(4, 3);
  graph.addEdges(4, 9);
  graph.addEdges(3, 7);
  graph.addEdges(3, 8);

  // disconnected components;
  graph.addEdges(2, 0);
  graph.addEdges(2, 5);
  graph.DFS();
  return 0;
}