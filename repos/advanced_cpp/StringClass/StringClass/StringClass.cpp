// StringClass.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "StringClass.h"

#include <iostream>
#include <cstdio>
#include <cstring>
#include <string>

using std::istream;
using std::ostream;

StringClass::StringClass() : data_(nullptr), length_(0)
{
    std::printf("default ctor\n");
}

StringClass::StringClass(const char *res) : data_(nullptr), length_(0)
{
    if (res)
    {
        length_ = std::strlen(res);
        data_ = new char[length_ + 1];
        std::memcpy(data_, res, length_ + 1);
    }
    std::printf("param ctor\n");
}

StringClass::StringClass(const StringClass &str) : data_(nullptr), length_(str.length_)
{
    if (str.data_)
    {
        data_ = new char[length_ + 1];
        std::memcpy(data_, str.data_, length_ + 1);
    }
    std::printf("copy ctor\n");
}

StringClass::StringClass(StringClass &&str) noexcept : data_(str.data_), length_(str.length_)
{
    str.data_ = nullptr;
    str.length_ = 0;
    std::printf("move ctor\n");
}

StringClass::~StringClass()
{
    delete[] data_;
    data_ = nullptr;
    length_ = 0;
    std::printf("dtor\n");
}

StringClass &StringClass::operator=(const StringClass &str)
{
    if (this == &str)
        return *this;

    char *newData = nullptr;
    if (str.data_)
    {
        newData = new char[str.length_ + 1];
        std::memcpy(newData, str.data_, str.length_ + 1);
    }

    delete[] data_;
    data_ = newData;
    length_ = str.length_;

    std::printf("assignment operator\n");
    return *this;
}

StringClass &StringClass::operator=(StringClass &&str) noexcept
{
    if (this == &str)
        return *this;

    delete[] data_;
    data_ = str.data_;
    length_ = str.length_;

    str.data_ = nullptr;
    str.length_ = 0;

    std::printf("move assignment operator\n");
    return *this;
}

void StringClass::operator()() const
{
    std::cout << (data_ ? data_ : "") << std::endl;
}

ostream &operator<<(ostream &out, const StringClass &str)
{
    out << (str.data_ ? str.data_ : "");
    return out;
}

istream &operator>>(istream &in, StringClass &str)
{
    std::string temp;
    in >> temp;

    char *newData = new char[temp.size() + 1];
    std::memcpy(newData, temp.c_str(), temp.size() + 1);

    delete[] str.data_;
    str.data_ = newData;
    str.length_ = temp.size();

    return in;
}

int main()
{
    std::cout << "StringClass demo" << std::endl;
    StringClass s1;
    StringClass s2("Sachin");
    StringClass s3(s2);
    s1 = s2;
    std::cout << s2 << std::endl;
    std::cout << "Enter a word: ";
    std::cin >> s1;
    std::cout << "You entered: " << s1 << std::endl;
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
