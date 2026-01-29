#include <cstdio>
#include <cstring>
#include <iostream>
#include <string>

#include "Combinatorics.h"
#include "Conversions.h"
#include "BinaryAddition.h"

int main()
{
  // add binary
  int a, b;
  std::cin >> a >> b;
  std::cout << addBinary2(a, b) << std::endl;
  //// conversion
  //// decimal to Hexadecimal
  //int n;
  //std::cin >> n;
  //std::string op = decimalToHexadecimal(n);
  //std::cout << "Hexadecimal value is " << op << std::endl;
  //// decimal to octal
  //int n;
  //std::cin >> n;
  //printf("Octal value is %d", decimalToOctal(n));
  //// decimal to binary
  //int n;
  //std::cin >> n;
  //printf("Binary value is %d", decimalToBinary(n));
  //// octal to decimal
  //std::string n;
  //std::cin >> n;
  //printf("Decimal value is %d", hexadecimalToDecimal(n));
  //// binary/octal to decimal
  //int n;
  //scanf_s("%d", &n);
  //printf("Decimal value is %d", binaryToDecimal(n));// for octal use octalToDecimal
  ////pythagorian triplet
  //int a, b, c;
  //scanf_s("%d\n %d\n %d", &a, &b, &c);
  //if (pythagorian(a, b, c))
  //  printf("\nyes\n");
  //else
  //  printf("\nno\n");
  ////pascal triangle
  //int n = 1, r=0;
  //scanf_s("%d", &n);
  //scanf_s("%d", &r);
  //pt(n,r);
  ////nCr
  //int n = 1, r=0;
  //scanf_s("%d", &n);
  //scanf_s("%d", &r);
  //printf("%d", nCr(n,r));
  ////factorial
  //int n = 5;
  //scanf_s("%d", &n);
  //printf("%d",fact(n));
  //////zig zag pattern
  //for (int i = 1; i <= 3; i++)
  //{
  //  for (int j = 1; j <= n; j++)
  //  {
  //    if ((i + j) % 4 == 0 || (i == 2 && j % 4 == 0))
  //      printf("* ");
  //    else
  //      printf("  ");
  //  }
  //  printf("\n");
  //}
  ////star pattern
  //for (int i = 1; i <= n; i++)
  //{
  //  for (int j = 1; j <= (n - i); j++)
  //    printf(" ");
  //  for (int k = 1; k <= (2 * i - 1); k++)
  //    printf("*");
  //  printf("\n");
  //}
  //for (int i = n; i >= 1; i--)
  //{
  //  for (int j = 1; j <= (n - i); j++)
  //    printf(" ");
  //  for (int k = 1; k <= (2 * i - 1); k++)
  //    printf("*");
  //  printf("\n");
  //}
  ////pallindromic pattern
  //for (int i = 1; i <= n; i++)
  //{
  //  for (int j = 1; j <= n-i; j++)
  //  {
  //    printf(" ");
  //  }
  //  for (int k = i; k > 1 ; k--)
  //  {
  //    printf("%d" , k);
  //  }
  //  for (int l = 1; l <= i; l++)
  //  {
  //    printf("%d", l);
  //  }
  //  printf("\n");
  //}
  ////number pyramid
  //for (int i = 1; i <=n; i++)
  //{
  //  for (int j = 1; j <= n-i; j++)
  //  {
  //    printf(" ");
  //  }
  //  for (int k = 1; k <=i ; k++)
  //  {
  //    printf("%d ", k);
  //  }
  //  printf("\n");
  //}
  //// rhombus pattern
  //for (int i = 1; i <= n; i++)
  //{
  //  for (int j = 1; j <= (n + n - i); j++)
  //  {
  //    if (j > (n - i) )
  //      printf("*");
  //    else
  //      printf(" ");
  //  }
  //  printf("\n");
  //}
  //// 1 0 Pattern
  //for (int i = 1; i <= n; i++)
  //{
  //  for (int j = 1; j <= i; j++)
  //  {
  //    printf("%d",(i+j)%2);
  //  }
  //  printf("\n");
  //}
  return 0;
}
