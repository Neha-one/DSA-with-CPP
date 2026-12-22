#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main()
{
  unordered_map<string, int> m;

  m["Neha"] = 1;
  m["Mani"] = 2;
  m["Som"] = 3;
  for (pair<string, int> name : m)
  {
    cout << name.first << "," << name.second << endl;
  }

  m.erase("Mani");
  if (m.count("Mani"))
  {
    cout << "Mani exists\n";
  }
  else
  {
    cout << "Mani doesn't exists\n";
  }
  return 0;
}