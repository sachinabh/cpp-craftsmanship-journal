#include "BinaryAddition.h"

int reverse(int n)
{
  int ans = 0;
  while (n)
  {
    ans = ans * 10 + n % 10;
    n /= 10;
  }
  return ans;
}

int addBinary(int a, int b)
{
  int ans = 0;
  int prev_carry = 0;
  while (a > 0 && b > 0)
  {
    if (a % 2 == 0 && b % 2 == 0)
    {
      ans = ans * 10 + prev_carry;
    }
    else if ((a % 2 == 1 && b % 2 == 0) || (a % 2 == 0 && b % 2 == 1))
    {
      if (0 == prev_carry)
        ans = ans * 10 + 1;
      else
      {
        ans = ans * 10;
        prev_carry = 1;
      }
    }
    else
    {
      ans = ans * 10 + prev_carry;
      prev_carry = 1;
    }
    a = a / 10;
    b = b / 10;
  }
  while (a > 0)
  {
    if (1 == prev_carry)
    {
      if (a % 2 == 1)
        ans = ans * 10;
      else
      {
        ans = ans * 10 + 1;
        prev_carry = 0;
      }
    }
    else
    {
      ans = ans * 10 + a % 2;
    }
    a /= 10;
  }
  while (b > 0)
  {
    if (1 == prev_carry)
    {
      if (b % 2 == 1)
        ans = ans * 10;
      else
      {
        ans = ans * 10 + 1;
        prev_carry = 0;
      }
    }
    else
    {
      ans = ans * 10 + b % 2;
    }
    b /= 10;
  }

  if (prev_carry == 1)
    ans = ans * 10 + 1;

  ans = reverse(ans);
  return ans;
}

int addBinary2(int a, int b)
{
  int ans = 0;
  int carry = 0;
  int multiplier = 1;
  while (a > 0 && b > 0)
  {
    int sum = 0;
    if (a % 2 != b % 2)
    {
      if (carry)
        sum = 0;
      else
        sum = 1;
    }
    else if (a % 2 == 0)
    {
      if (carry)
      {
        sum = 1;
        carry = 0;
      }
      else
        sum = 0;
    }
    else
    {
      if (carry)
        sum = 1;
      else
        sum = 0;
      carry = 1;
    }
    ans = multiplier * sum + ans;
    multiplier *= 10;
    a /= 10;
    b /= 10;
  }
  int c = a > b ? a : b;
  while (c > 0)
  {
    int sum = c % 10;
    if (carry)
    {
      if (sum)
        sum = 0;
      else
      {
        sum = 1;
        carry = 0;
      }
    }
    ans = multiplier * sum + ans;
    multiplier *= 10;
    c /= 10;
  }
  if (carry)
    ans = multiplier + ans;
  return ans;
}
