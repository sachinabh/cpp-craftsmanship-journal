#include <iostream>

void TOH(int n, char s, char d, char temp)
{
  if (n == 0) return;
  TOH(n - 1, s, temp, d);
  std::cout << s << "->" << d << std::endl;
  TOH(n - 1, temp, d, s);
}
int main()
{
  int n = 0;
  std::cout << "Enter no. of discs!\n";
  std::cin >> n;
  TOH(n, 'A', 'C', 'B');
  return 0;
}

