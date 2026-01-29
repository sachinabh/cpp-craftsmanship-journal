// Sorting.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>

using std::cin;
using std::cout;
using std::endl;
using std::swap;
using std::vector;

void selectionSort(vector<int> &A, int s, int e);
void bubbleSort(vector<int> &A, int s, int e);
void mergeSort(vector<int> &A, int s, int e);
void quickSort(vector<int> &A, int s, int e);
void insertionSort(vector<int> &A, int s, int e);

int main()
{
  int n = 0;
  cout << "Enter number of elements: ";
  cin >> n;

  vector<int> A(n);
  cout << "Enter " << n << " elements: ";
  for (int i = 0; i < n; ++i)
    cin >> A[i];

  cout << "Choose algorithm (0=selection, 1=bubble, 2=merge, 3=quick, 4=insertion): ";
  int choice = 0;
  cin >> choice;

  switch (choice)
  {
  case 0:
    selectionSort(A, 0, n - 1);
    break;
  case 1:
    bubbleSort(A, 0, n - 1);
    break;
  case 2:
    mergeSort(A, 0, n - 1);
    break;
  case 3:
    quickSort(A, 0, n - 1);
    break;
  case 4:
    insertionSort(A, 0, n - 1);
    break;
  default:
    cout << "Invalid choice, using selection sort." << endl;
    selectionSort(A, 0, n - 1);
    break;
  }

  cout << "Sorted array: ";
  for (int i = 0; i < n; ++i)
    cout << A[i] << ' ';
  cout << endl;

  return 0;
}

void selectionSort(vector<int> &A, int s, int e)
{
  for (int i = s; i <= e; ++i)
  {
    int minIndex = i;
    for (int j = i + 1; j <= e; ++j)
    {
      if (A[j] < A[minIndex])
        minIndex = j;
    }
    swap(A[i], A[minIndex]);
  }
}

void bubbleSort(vector<int> &A, int s, int e)
{
  for (int i = s; i <= e; ++i)
  {
    for (int j = s + 1; j <= e - (i - s); ++j)
    {
      if (A[j] < A[j - 1])
        swap(A[j], A[j - 1]);
    }
  }
}

static void merge(vector<int> &A, int l, int midPlusOne, int r)
{
  vector<int> B;
  int i = l;
  int j = midPlusOne;

  while (i < midPlusOne && j <= r)
  {
    if (A[i] <= A[j])
    {
      B.push_back(A[i]);
      ++i;
    }
    else
    {
      B.push_back(A[j]);
      ++j;
    }
  }

  while (i < midPlusOne)
  {
    B.push_back(A[i]);
    ++i;
  }

  while (j <= r)
  {
    B.push_back(A[j]);
    ++j;
  }

  for (int k = 0; k < static_cast<int>(B.size()); ++k)
    A[l + k] = B[k];
}

void mergeSort(vector<int> &A, int s, int e)
{
  if (s >= e)
    return;
  int mid = s + (e - s) / 2;
  mergeSort(A, s, mid);
  mergeSort(A, mid + 1, e);
  merge(A, s, mid + 1, e);
}

static int rearrange(vector<int> &A, int l, int r)
{
  int i = l + 1;
  int j = r;
  while (i <= j)
  {
    if (A[l] >= A[i])
      ++i;
    else if (A[l] < A[j])
      --j;
    else
    {
      swap(A[i], A[j]);
      ++i;
      --j;
    }
  }
  swap(A[l], A[j]);
  return j;
}

void quickSort(vector<int> &A, int s, int e)
{
  if (s >= e)
    return;
  int idx = rearrange(A, s, e);
  quickSort(A, s, idx - 1);
  quickSort(A, idx + 1, e);
}

void insertionSort(vector<int> &A, int s, int e)
{
  for (int i = s + 1; i <= e; i++)
  {
    int j = i - 1;
    while (j >= 0 && A[j] > A[j + 1])
    {
      swap(A[j], A[j + 1]);
      --j;
    }
  }
}
