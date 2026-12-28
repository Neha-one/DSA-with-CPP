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
  void bfsHelper(int u, vector<bool> &vis)
  {
    queue<int> q;
    q.push(u);
    vis[u] = true;
    while (!q.empty())
    {
      int curr = q.front();
      q.pop();
      cout << curr << " ";
      list<int> neighbour = l[curr];
      for (int v : neighbour)
      {
        if (!vis[v])
        {
          q.push(v);
          vis[v] = true;
        }
      }
    }
  }
  void BFS()
  {
    vector<bool> vis(V, false);
    for (int i = 0; i < V; i++)
    {
      if (!vis[i])
      {
        bfsHelper(i, vis);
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
  graph.BFS();
  return 0;
}