// ColorfulNumber.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<vector>
#include<unordered_set>
using namespace std;
int main()
{
  int A = 0;
  cin >> A;
  vector<int> mynum;
  int num = A;
  while (num > 0)
  {
    mynum.push_back(num % 10);
    num = num / 10;
  }

  int N = mynum.size();
  int i = 0;
  int j = N - 1;
  while (i < j)
  {
    swap(mynum[i], mynum[j]);
    i++;
    j--;
  }

  unordered_set<int> prodset;
  int prodmap = 0;
  for (i = 0; i < N; i++)
  {
    int prod = 1;
    for (j = i; j < N; j++)
    {
      
      prod *= mynum[j];
      cout << prod << " (" << i << ", " << j << ") ";
      prodmap++;
      prodset.insert(prod);
    }
  }
  if (prodmap == prodset.size())
    cout << "\nColorful Number!" << endl;
    //return 1;
  return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
