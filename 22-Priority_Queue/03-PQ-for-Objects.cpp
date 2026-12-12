#include <iostream>
#include <queue>
#include <vector>
using namespace std;
class Student
{
public:
  string name;
  int rank;
  Student(string name, int rank)
  {
    this->name = name;
    this->rank = rank;
  }
  //----------approach 01----------------
  // bool operator<(const Student &s) const
  // {
  //   return this->rank < s.rank;
  // }
};
class Compare
{
public:
  bool operator()(Student a, Student b)
  {
    return a.rank > b.rank;
  }
};
int main()
{
  //----------approach 01----------------
  // priority_queue<Student> pq;
  //----------approach 02----------------
  priority_queue<Student, vector<Student>, Compare> pq;
  pq.push(Student("Nehab", 1));
  pq.push(Student("Aman", 2));
  pq.push(Student("Rohit", 3));
  while (!pq.empty())
  {
    cout << "Name : " << pq.top().name << " Rank : " << pq.top().rank << endl;
    pq.pop();
  }
  return 0;
}