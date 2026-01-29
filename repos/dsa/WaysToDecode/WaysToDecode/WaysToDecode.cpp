// WaysToDecode.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
  string input = "897612";
  long long m = 1000000007;
  //cout << input.size() << " " << input.length() << endl;
  long long count = 0;
  if (input.size() == 0)
    return 0;
  if (input[0] != '0')
    count++;
  for (int i = 1; i < input.size(); ++i) {
    //cout << input[i] << endl;
    int first = input[i - 1] - '0';
    int second = input[i] - '0';
    // current indexed digit is zero
    if (second == 0) {
      // no change in count
    }
    // current indexed digit is non-zero
    else {
      // increase count by 1 since there is at least one possibility
      //count = (count + 1)%m;
      // if we create the number using previous indexed digit,
      // then that number should be between 1 and 26
      int num = first * 10 + second;
      if (num <= 26 && num > 0) {
        count = (count + 1)%m;
      }
    }
  }
  cout << count << endl;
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
