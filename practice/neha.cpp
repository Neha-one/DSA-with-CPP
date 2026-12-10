#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
string dayOfTheWeek(int day, int month, int year)
{
  vector<string> days = {
      "Friday",
      "Saturday",
      "Sunday",
      "Monday",
      "Tuesday",
      "Wednesday",
      "Thursday",
  };
  vector<int> months = {
      31, 28, 31, 30, 31, 30,
      31, 31, 30, 31, 30, 31};
  int total_year = year - 1971;
  int last_leap_year = 0;
  for (int i = year - 1; i >= 1971; i--)
  {
    if ((i % 400 == 0) || (i % 4 == 0 && i % 100 != 0))
    {
      last_leap_year = i;
      break;
    }
  }
  int leap_year = ((last_leap_year - 1972) / 4) + 1;
  int normal_year = total_year - leap_year;
  int odd_days_of_year = (leap_year * 2 + normal_year) % 7;
  int total_days = 0;
  for (int i = 0; i < month - 1; i++)
  {
    if (i == 1)
    {
      if ((year % 400 == 0) || (year % 4 == 0) && (year % 100 != 0))
      {
        total_days += 29;
      }
      else
      {
        total_days += 28;
      }
    }
    else
    {
      total_days += months[i];
    }
  }
  int odd_days_of_months = (total_days + day - 1) % 7;
  int total_odd_days = (odd_days_of_year + odd_days_of_months) % 7;
  return days[total_odd_days];
}
string reverseStr(string s, int k)
{
  int i = 0;
  for (int i = 0; i < s.length(); i += 2 * k)
  {
    reverse(s.begin() + i, s.begin() + i + k);
  }
  return s;
}
int main()
{
  dayOfTheWeek(18, 7, 2019);
  string date = "2019-01-09";
  int day = stoi(date.substr(8, 2));   // 9
  int month = stoi(date.substr(5, 2)); // 12
  int year = stoi(date.substr(0, 4));  // 12
  // cout << day << " " << month << " " << year;
  string name = "daabcbaabcbc";
  int n = name.length();
  string str = "abc";
  int strLen = str.length();
  while (name.find(str) != string::npos)
  {
    int idx = name.find(str);
    name = name.substr(0, idx) + name.substr(idx + strLen);
  }
  // cout << name;
  string stral = "abcd";
  int k = 4;
  // cout << reverseStr(stral, k);
  // string j = "neha";
  // j = j + "kumari";
  // cout << j;

  int a = 10;
  int *ptr = NULL;
  // cout << ptr << " ";/
  char ch = 'a';
  cout << &ch;
  cout << endl;
  cout << (void *)&ch;
  return 0;
}