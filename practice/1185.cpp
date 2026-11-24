#include <iostream>
using namespace std;

int main()
{
  int odd_days = 0;

  vector<int> months = {
      31, 28, 31, 30, 31, 30,
      31, 31, 30, 31, 30, 31};

  int month = 8;

  if ((year % 400 == 0) ||
      (year % 4 == 0 && year % 100 != 0))
  {
    months[1] = 29;
  }

  for (int i = 0; i < month - 1; i++)
  {
    odd_days += months[i];
  }

  cout << odd_days;
}