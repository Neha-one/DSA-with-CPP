#include <iostream>
#include <vector>
#include <array>
#include <set>
#include <algorithm>
#include <string>
using namespace std;

void bubbleSort(int numbessss[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    bool isSwapped = false;
    for (int j = 0; j < n - 1 - i; j++)
    {
      if (numbessss[j] > numbessss[j + 1])
      {
        swap(numbessss[j], numbessss[j + 1]);
        isSwapped = true;
      }
    }
    if (isSwapped == false)
    {
      break;
    }
  }
}
void selectionSort(int numbessss[], int n)
{
  for (int i = 0; i < n; i++)
  {
    int minIdx = i;
    for (int j = i + 1; j < n; j++)
    {
      if (numbessss[minIdx] > numbessss[j])
      {
        minIdx = j;
      }
    }
    swap(numbessss[minIdx], numbessss[i]);
  }
};
void insertionSort(int neha[], int n)
{
  for (int i = 1; i < n; i++)
  {
    int j = i - 1;
    int key = neha[i];
    while (j >= 0 && neha[j] > key)
    {
      neha[j + 1] = neha[j];
      j--;
    }
    neha[j + 1] = key;
  }
};

void NumOfSeven(int arr[][3])
{
  int count = 0;
  for (int i = 0; i < 3; i++)
  {
    for (int j = 0; j < 3; j++)
    {
      if (arr[i][j] == 7)
      {
        count++;
      }
    }
  }
  cout << count << endl;
  return;
}
void sumOfRowTwo(int arr[][3], int m)
{
  int sumOfRow = 0;
  for (int i = 0; i < 3; i++)
  {
    sumOfRow += arr[1][i];
  }
  cout << sumOfRow << endl;
  return;
}
bool validAnagram(string s, string t)
{
  if (s.length() != t.length())
  {
    return false;
  }
  int count[26] = {0};
  for (int i = 0; i < s.length(); i++)
  {
    int idx = s[i] - 'a';
    count[idx]++;
  }
  for (int i = 0; i < t.length(); i++)
  {
    int idx = t[i] - 'a';
    if (count[idx] == 0)
    {
      return false;
    }
    count[idx]--;
  }
  return true;
}
void threesum(vector<int> nums)
{
  set<vector<int>> ans;
  for (int i = 0; i < nums.size() - 2; i++)
  {
    for (int j = i + 1; j < nums.size() - 1; j++)
    {
      for (int k = j + 1; k < nums.size(); k++)
      {
        int sum = nums[i] + nums[j] + nums[k];

        if (sum == 0)
        {
          vector<int> tripet = {nums[i], nums[j], nums[k]};
          sort(tripet.begin(), tripet.end());
          ans.insert(tripet);
        }
      }
    }
  }
  for (vector<int> tripet : ans)
  {
    for (int x : tripet)
    {
      cout << x << " ";
    }
    cout << endl;
  }
}
int setbit(int n)
{
  int count = 0;
  while (n > 0)
  {
    int rem = n % 2;
    if (rem)
    {
      count++;
    }
    n /= 2;
  }
  return count;
}
int gcd(int n, int m)
{
  int minVal = min(n, m);
  int gcdVal = 1;
  for (int i = 2; i <= minVal; i++)
  {
    if (n % i == 0 && m % i == 0)
    {
      gcdVal = i;
    }
  }
  return gcdVal;
}
int gcdMethod2(int n, int m)
{
  while (m != 0)
  {
    int rem = n % m;
    n = m;
    m = rem;
  }
  return n;
}
void ReverseString(string name)
{
  reverse(name.begin(), name.end());
  int j = 0;
  for (int i = 0; i < name.length(); i++)
  {
    if (name[i] == ' ')
    {
      reverse(name.begin() + j, name.begin() + i);
      j = i + 1;
    }
    if (i == name.length() - 1)
    {
      reverse(name.begin() + j, name.begin() + i + 1);
    }
  }
  cout << name << endl;
}
int sum(int n)
{
  if (n == 0)
  {
    return 0;
  }
  return n + sum(n - 1);
}
bool primeNum(int n)
{
  if (n <= 1)
  {
    return false;
  }
  for (int i = 2; i < n; i++)
  {
    if (n % i == 0)
    {
      return false;
    }
  }
  return true;
}
void permutation(string str)
{
  int n = str.length();
  int x = 1;
  while (x < n)
  {
    int j = 1;
    int i = 0;
    while (i < n - 1)
    {
      reverse(str.begin() + i, str.begin() + j + 1);
      cout << str << " ";
      j++;
      i++;
    }
    reverse(str.begin(), str.end());
    cout << str << " ";
    x++;
  }
}

int main()
{
  int arr[3][3] = {{1, 7, 6}, {7, 7, 2}, {6, 4, 7}};
  // NumOfSeven(arr);
  // sumOfRowTwo(arr, 3);
  string s = "anagram";
  // string t = "nagaram";
  // // cout << validAnagram(s, t) << endl;
  // vector<int> nums = {-1, 0, 1, 2, -1, -4};
  // // threesum(nums);
  // int n = 10;
  // cout << setbit(n);

  // cout << gcd(4, 8) << endl;
  // cout << gcdMethod2(4, 8) << endl;
  // ReverseString("the sky is blue");
  // cout<<sum(5)<<endl;
  // string n = "neha";
  // string m = "neha";
  // if (n == m)
  // {
  //   cout << "yes";
  // }
  // else
  // {
  //   cout << "N0";
  // }
  // cout << primeNum(2);
  // string str = "abcd";
  // permutation(str);
  //---------------
  // vector<vector<string>> board;
  // for (int i = 0; i < 4; i++)
  // {
  //   vector<string> newRow;
  //   for (int j = 0; j < 4; j++)
  //   {
  //     newRow.push_back(".");
  //   }
  //   board.push_back(newRow);
  // }
  // for (int i = 0; i < 4; i++)
  // {
  //   for (int j = 0; j < 4; j++)
  //   {
  //     cout << board[i][j];
  //   }
  //   cout << endl;
  // }
  int a = 5;
  int *ptr = &a;
  int **pptr = &ptr;
  // cout << *pptr << "=" << ptr << "=" << &a << " ";

  // bubble sort
  int numbessss[] = {4, 2, 63, 6, 2, 90, 11};
  // bubbleSort(numbessss, 7);
  // selectionSort(numbessss, 7);
  // insertionSort(numbessss, 7);
  // for (int i = 0; i < 7; i++)
  // {
  //   cout << numbessss[i] << " ";
  // }

  // array<int, 4> abc = {1, 2, 3, 4};
  // cout << abc.size();
  // cout << abc.at(2);
  // cout << abc.front();
  // cout << abc.back();
  // cout << abc.empty();

  // int sum1[] = {1, 2, 3};
  // int sum2[] = {5, 6};
  // int n = 3;
  // int m = 2;
  // int i = n - 1;
  // int j = m - 1;
  // int sum = 0;
  // int carry = 0;
  // vector<int> answe;
  // while (i >= 0 && j >= 0)
  // {
  //   sum = sum1[i] + sum2[j] + carry;
  //   int digit = sum % 10;
  //   answe.push_back(digit);
  //   carry = sum / 10;
  //   i--;
  //   j--;
  // }
  // while (j >= 0)
  // {
  //   sum = sum2[j] + carry;
  //   int digit = sum % 10;
  //   answe.push_back(digit);
  //   carry = sum / 10;
  //   j--;
  // }
  // while (i >= 0)
  // {
  //   sum = sum1[i] + carry;
  //   int digit = sum % 10;
  //   answe.push_back(digit);
  //   carry = sum / 10;
  //   i--;
  // }
  // if(carry>0){
  //   answe.push_back(carry);
  // }
  // reverse(answe.begin(), answe.end());
  // for (int i = 0; i < answe.size(); i++)
  // {
  //   cout << answe[i] << " ";
  // }

  int n = 5;
  int count = 0;
  while (n > 0)
  {
    if (n & 1)
    {
      count++;
    }
    n = n >> 1;
  }
  cout << count;
  return 0;
}
