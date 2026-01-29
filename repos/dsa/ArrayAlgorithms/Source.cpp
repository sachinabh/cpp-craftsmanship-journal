#include <iostream>
#include <stdlib.h>
#include <vector>
using namespace std;

int max(int a, int b)
{
  if (a > b)
    return a;
  else
    return b;
}

int main()
{
  ////printf("Hello World");
  //int* arr, n;
  ////scanf_s("%d", &n);
  //cin >> n;

  //arr = new int[n];
  //for (int i = 0; i < n; i++)
  //{
  //  cin >> arr[i];
  //}

  //for (int i = 1; i < n; i++)
  //{
  //  int j;
  //  int current = arr[i];
  //  for (j = i - 1; arr[j] > current && j >= 0; j--)
  //  {
  //    arr[j + 1] = arr[j];
  //  }
  //  arr[j + 1] = current;

  //  //for (int k = 0; k < n; k++)
  //  //{
  //  //  cout << arr[k] << "\t";
  //  //}
  //}
  //int mx = INT_MIN;
  //for (int i = 0; i < n; i++)
  //{
  //  cout << max (arr[i], mx) << " ";
  //  mx = max(arr[i], mx);
  //}
  //cout << endl;

  //int sum = 0;
  //for (int i = 0; i < n; i++)
  //{
  //  int cursum = 0;
  //  for (int j = i; j < n; j++)
  //  { 
  //    cursum += arr[j];
  //    cout << cursum << endl;
  //  }
  //}

  //int lsal = 1;
  //int curd = arr[0] - arr[1];
  //int curl = 2;
  //for (int i = 2; i < n; i++)
  //{
  //  int d = arr[i-1] - arr[i];
  //  if (d == curd)
  //    curl++;
  //  else
  //  {
  //    curd = d;
  //    curl = 2;
  //  }
  //  if (curl > lsal)
  //    lsal = curl;
  //}

  //int NbOfRBDays = 0;
  //if (arr[0] > arr[1])
  //  NbOfRBDays++;
  //int MaxVisitors = 0;
  //for (int i = 1; i < n; i++)
  //{
  //  if (arr[i] > MaxVisitors)
  //  {
  //    if (i < (n - 1) && arr[i] > arr[i + 1])
  //      NbOfRBDays++;
  //    else
  //      NbOfRBDays++;
  //  }

  //  if (arr[i] > MaxVisitors)
  //  MaxVisitors = arr[i];

  //}


  //cout << NbOfRBDays << endl;
  //int maxsum = 0;
  //for (int i = 0; i < n; i++)
  //{
  //  for (int j = i; j < n; j++)
  //  {
  //    int cursum = 0;
  //    for (int k = i; k <= j; k++)
  //    {
  //      cout << arr[k] << " ";
  //      cursum += arr[k];
  //    }
  //    cout << " SUM = " << cursum << endl;
  //    if (cursum > maxsum)
  //      maxsum = cursum;
  //  }
  //}

  //int maxSum = INT_MIN;
  //int curSum = 0;
  //for (int i = 0; i < n; i++)
  //{
  //  curSum += arr[i];
  //  if (maxSum < curSum)
  //    maxSum = curSum;
  //  if (curSum < 0)
  //    curSum = 0;
  //}
  //cout << "MAX SUM = " << maxSum << endl;

  //int N = 0, smallest = arr[0];
  //int remainder = 0;
  //for (int i = 1; i < n; i++)
  //{
  //  if (arr[i] < smallest)
  //    smallest = arr[i];
  //}
  //cout << "smallest = " << smallest << endl;
  //for (int i = smallest - 1; i > 0; i--)
  //{
  //  remainder = arr[0] % i;
  //  if (remainder == 0)
  //    continue;
  //  bool notequal = false;
  //  for (int j = 1; j < n; j++)
  //  {
  //    if (remainder != (arr[j] % i))
  //    {
  //      notequal = true;
  //      j = n;
  //    }
  //  }
  //  if (notequal)
  //    continue;
  //  else
  //  {
  //    N = i;
  //    i = 0;
  //  }
  //}
  //cout << "N = " << N << endl;  int sumOfDigits = 0;
  //do
  //{
  //  int lastDigit = N % 10;
  //  sumOfDigits += lastDigit;
  //  N = N / 10;
  //} while (N);

  //cout << "Sum Of Digits = " << sumOfDigits << endl;
  //return 0;

  int t = 0, a = 0, b = 0;
  vector<vector<int>> arrA;
  vector<int> arrB;
  cin >> t;
  for (int it = 0; it < t; it++)
  {
    cin >> a;
    vector<int> tempA;
    for (int ia = 0; ia < a; ia++)
    {
      int temp = 0;
      cin >> temp;
      tempA.push_back(temp);
    }
    arrA.push_back(tempA);
    int tempB = 0;
    cin >> tempB;
    arrB.push_back(tempB);
  }
  cout << "t = " << t << endl;
  for (int it = 0; it < t; it++)
  {
    a = arrA[it].size();
    cout << "a = " << a << endl;
    int found = 0;
    for (int ia = 0; ia < a; ia++)
    {
      if (arrA[it][ia] == arrB[it])
      {
        ia = a;
        found = 1;
      }
    }
    if (found)
      cout << "1" << endl;
    else
      cout << "0" << endl;
  }
  return 0;
}
