// MinimumSwaps.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>

using std::cin;
using std::cout;
using std::endl;
using std::vector;

// Minimum swaps required to group all elements <= threshold together.
int MinimumSwapsToGroup(const vector<int> &arr, int threshold)
{
  const int n = static_cast<int>(arr.size());

  int good = 0;
  for (int value : arr)
  {
    if (value <= threshold)
      ++good;
  }

  if (good <= 1)
    return 0;

  int bad = 0;
  for (int i = 0; i < good; ++i)
  {
    if (arr[i] > threshold)
      ++bad;
  }

  int minSwaps = bad;

  for (int i = good; i < n; ++i)
  {
    if (arr[i - good] > threshold)
      --bad;
    if (arr[i] > threshold)
      ++bad;
    if (bad < minSwaps)
      minSwaps = bad;
  }

  return minSwaps;
}

int main()
{
  cout << "Enter array size: ";
  int n = 0;
  cin >> n;

  vector<int> values(n);
  cout << "Enter " << n << " elements: ";
  for (int i = 0; i < n; ++i)
    cin >> values[i];

  cout << "Enter threshold B: ";
  int threshold = 0;
  cin >> threshold;

  const int result = MinimumSwapsToGroup(values, threshold);
  cout << "Minimum swaps required = " << result << endl;

  return 0;
}
