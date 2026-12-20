#include <iostream>
using namespace std;
class Node
{
public:
  int data;
  Node *next;
  Node(int val)
  {
    data = val;
    next = NULL;
  }
};
class HashTable
{
public:
  int size;
  Node **table;

  HashTable(int s)
  {
    size = s;
    table = new Node *[size];
    for (int i = 0; i < size; i++)
    {
      table[i] = NULL;
    }
  }
  int HashFunction(int key)
  {
    return key % size;
  }
  void insert(int key)
  {
    int idx = HashFunction(key);

    Node *newNode = new Node(key);

    newNode->next = table[idx];
    table[idx] = newNode;
  }
  void display()
  {
    for (int i = 0; i < size; i++)
    {
      cout << i << " =  ";
      Node *temp = table[i];
      while (temp != NULL)
      {
        cout << temp->data << " -> ";
        temp = temp->next;
      }
      cout << "NULL" << endl;
    }
  }
};
int main()
{
  HashTable h(3);
  h.insert(10);
  h.insert(7);

  h.display();
  return 0;
}