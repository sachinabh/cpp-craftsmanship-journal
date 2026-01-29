#include "Combinatorics.h"
#include <cstdio>

int fact(int n)
{
    int ans = 1;
    for (int i = 2; i <= n; i++)
    {
        ans *= i;
    }
    return ans;
}

int nCr(int n, int r)
{
    int div = fact(n - r) * fact(r);
    return div > 0 ? fact(n) / div : 0;
}

void pt(int n, int r)
{
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            std::printf("%2d ", nCr(i, j));
        }
        std::printf("\n");
    }
}

bool pythagorian(int a, int b, int c)
{
    int max, other1, other2;
    if (a > b)
    {
        max = a;
        other1 = b;
    }
    else
    {
        max = b;
        other1 = a;
    }
    if (max > c)
    {
        other2 = c;
    }
    else
    {
        other2 = max;
        max = c;
    }

    return ((max * max) == (other1 * other1 + other2 * other2));
}
