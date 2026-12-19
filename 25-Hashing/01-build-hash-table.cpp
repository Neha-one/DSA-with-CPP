#include <iostream>
using namespace std;

int hashFunction(int key)
{
  return key % 10;
}

int main()
{
  int hashTable[10] = {0};

  int key = 25;
  int index = hashFunction(key);

  hashTable[index] = key;

  for (int i = 0; i < 10; i++)
  {
    cout << hashTable[i] << " ";
  }

  return 0;
}