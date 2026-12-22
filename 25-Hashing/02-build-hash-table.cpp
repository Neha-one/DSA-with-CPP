#include <iostream>
using namespace std;
class Node
{
public:  
  string key;
  int val;
  Node *next;
  Node(string key, int val)
  {
    this->key = key;
    this->val = val;
    next = NULL;
  }
  ~Node()
  {
    if (next != NULL)
    {
      delete next;
    }
  }
};
class HashTable
{
public:
  int size;
  int currSize; // rehashing;
  Node **table;

  HashTable(int s)
  {
    size = s;
    currSize = 0;
    table = new Node *[size];
    for (int i = 0; i < size; i++)
    {
      table[i] = NULL;
    }
  }
  void rehashFunction()
  {
    Node **oldTable = table;
    int oldSize = size;
    currSize = 0;

    size = 2 * size;
    table = new Node *[size];
    for (int i = 0; i < size; i++)
    {
      table[i] = NULL;
    }

    for (int i = 0; i < oldSize; i++)
    {
      Node *temp = oldTable[i];
      while (temp != NULL)
      {
        insert(temp->key, temp->val);
        temp = temp->next;
      }
      if (oldTable[i] != NULL)
      {
        delete oldTable[i];
      }
    }
    delete[] oldTable;
  }
  int HashFunction(string key)
  {
    int idx = 0;
    for (int i = 0; i < key.size(); i++)
    {
      idx = idx + (key[i] * key[i]) % size;
    }
    return idx % size;
  }
  void insert(string key, int val)
  {
    int idx = HashFunction(key);

    Node *newNode = new Node(key, val);

    newNode->next = table[idx];
    table[idx] = newNode;
    currSize++;
    double lambda = currSize / (double)size;
    if (lambda > 1)
    {
      rehashFunction();
    }
  }
  void display()
  {
    for (int i = 0; i < size; i++)
    {
      cout << i << " =  ";
      Node *temp = table[i];
      while (temp != NULL)
      {
        cout << "(" << temp->key << "," << temp->val << ")" << " ->";
        temp = temp->next;
      }
      cout << "NULL" << endl;
    }
  }
  bool exist(string key)
  {
    int idx = HashFunction(key);
    Node *temp = table[idx];
    while (temp != NULL)
    {
      if (temp->key == key)
      {
        return true;
      }
      temp = temp->next;
    }
    return false;
  }
  int search(string key)
  {
    int idx = HashFunction(key);
    Node *temp = table[idx];
    while (temp != NULL)
    {
      if (temp->key == key)
      {
        return temp->val;
      }
      temp = temp->next;
    }
    return -1;
  }
  void remove(string key)
  {
    int idx = HashFunction(key);
    Node *temp = table[idx];
    Node *prev = NULL;
    while (temp != NULL && temp->key != key)
    {
      prev = temp;
      temp = temp->next;
    }
    if (temp == NULL)
      return;
    if (prev == NULL)
      table[idx] = temp->next;
    else
    {
      prev->next = temp->next;
    }
    temp->next = NULL;
    delete temp;
  }
};
int main()
{
  HashTable h(3);
  h.insert("Neha", 10);
  h.insert("som", 7);
  h.insert("Mani", 12);
  h.insert("Aryan", 17);
  h.insert("Akash", 45);
  h.insert("Anvi", 8);

  h.display();
  h.remove("som");
  cout << "som's marks is: " << h.search("som");
  h.display();

  return 0;
}