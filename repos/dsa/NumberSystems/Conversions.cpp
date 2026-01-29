#include "Conversions.h"

int binaryToDecimal(int n)
{
    int ans = 0;
    int binary_power = 1;
    while (n)
    {
        ans += (n % 10) * binary_power;
        binary_power *= 2;
        n = n / 10;
    }
    return ans;
}

int octalToDecimal(int n)
{
    int ans = 0;
    int octal_power = 1;
    while (n)
    {
        ans += (n % 10) * octal_power;
        octal_power *= 8;
        n = n / 10;
    }
    return ans;
}

int hexadecimalToDecimal(const std::string &n)
{
    int ans = 0;
    int hexadecimal_power = 1;
    for (int i = static_cast<int>(n.size()) - 1; i >= 0; i--)
    {
        if (n[i] >= '0' && n[i] <= '9')
            ans += ((n[i] - '0') * hexadecimal_power);
        else if (n[i] >= 'A' && n[i] <= 'F')
            ans += ((n[i] - 'A' + 10) * hexadecimal_power);
        hexadecimal_power *= 16;
    }
    return ans;
}

int decimalToBinary(int n)
{
    int ans = 0;
    int binary_power = 1;
    while (n >= binary_power)
    {
        binary_power *= 2;
    }
    binary_power /= 2;
    while (binary_power > 0)
    {
        ans = ans * 10 + (n / binary_power);
        n = (n % binary_power);
        binary_power /= 2;
    }
    return ans;
}

int decimalToOctal(int n)
{
    int ans = 0;
    int octal_power = 1;
    while (n > octal_power)
    {
        octal_power *= 8;
    }
    octal_power /= 8;
    while (octal_power > 0)
    {
        ans *= 10;
        ans += (n / octal_power);
        n = n % octal_power;
        octal_power /= 8;
    }
    return ans;
}

std::string decimalToHexadecimal(int n)
{
    std::string ans;
    int hexadecimal_power = 1;
    while (n > hexadecimal_power)
    {
        hexadecimal_power *= 16;
    }
    hexadecimal_power /= 16;

    while (hexadecimal_power > 0)
    {
        int div = n / hexadecimal_power;
        if (div <= 9)
            ans.append(std::to_string(div));
        else
        {
            char chr = 'A' + (div - 10);
            ans.push_back(chr);
        }
        n = n % hexadecimal_power;
        hexadecimal_power /= 16;
    }
    return ans;
}
