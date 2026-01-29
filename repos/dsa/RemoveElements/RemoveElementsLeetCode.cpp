// RemoveElements_LeetCode.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
using namespace std;
int main()
{
  vector<int> nums = { 0,1,2,2,3,0,4,2 };
  int val = 2;
  int countOfVal = 0;
  for (int startIndex = 0; startIndex < nums.size(); ++startIndex)
  {
    if (nums[startIndex] == val) {
      //nums[startIndex] = -1;
      countOfVal++;
    }
  }
  // here we countOfNonValnow that countOfNonVal = sizeOfNums - countOfVal
  // and we want first countOfNonVal element of nums NOT to be val
  // and remaining sizeOfNums - countOfNonVal = countOfVal which are to be val
  // we can divide the nums array into 2 segments
  // first segment will be of size countOfNonVal which will contain numbers which are not val
  // and second segment will contain only val
  // we will swap values among these two segments to get the required modified nums vector
  int startIndex = 0;
  int endIndex = nums.size() - 1;
  int countOfNonVal = nums.size() - countOfVal;
  cout << " startIndex = " << startIndex << ", endIndex = " << endIndex << ", countOfNonVal = " << countOfNonVal << "|";
  int curCountOfNonVal = 0; // until the length of array reaches countOfNonVal
  while (curCountOfNonVal < countOfNonVal) {
    if (nums[startIndex] != val) {
      startIndex++;
      curCountOfNonVal++;
      cout << " curCountOfNonVal = " << curCountOfNonVal << "|";
    }
    else if (nums[endIndex] == val) {
      endIndex--;
    }
    else if (nums[startIndex] == val && nums[endIndex] != val) {
      cout << "swapped " << nums[startIndex] << " and " << nums[endIndex] << "|";
      swap(nums[startIndex], nums[endIndex]);
      startIndex++;
      endIndex--;
      curCountOfNonVal++;
      cout << " curCountOfNonVal = " << curCountOfNonVal << "|";
    }
  }
  cout << endl;
  for (int i = 0; i < countOfNonVal; ++i) {
    cout << nums[i] << " ";
  }
  cout << endl;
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
