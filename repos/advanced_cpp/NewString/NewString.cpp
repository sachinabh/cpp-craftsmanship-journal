#include "NewString.h"

#include <iostream>
#include <cstring>
#include <string>
#include <limits>

using std::cin;
using std::cout;
using std::endl;
using std::istream;
using std::ostream;

NewString::NewString() : data_(nullptr), length_(0)
{
  cout << "Default ctor" << endl;
}

NewString::NewString(const char *str) : data_(nullptr), length_(0)
{
  if (str)
  {
    length_ = std::strlen(str);
    data_ = new char[length_ + 1];
    std::memcpy(data_, str, length_ + 1);
  }
  cout << "Param ctor" << endl;
}

NewString::NewString(const NewString &other) : data_(nullptr), length_(other.length_)
{
  if (other.data_)
  {
    data_ = new char[length_ + 1];
    std::memcpy(data_, other.data_, length_ + 1);
  }
  cout << "Copy ctor" << endl;
}

NewString::NewString(NewString &&other) noexcept : data_(other.data_), length_(other.length_)
{
  other.data_ = nullptr;
  other.length_ = 0;
  cout << "Move ctor" << endl;
}

NewString::~NewString()
{
  delete[] data_;
  data_ = nullptr;
  length_ = 0;
  cout << "Dtor" << endl;
}

NewString &NewString::operator=(const NewString &other)
{
  if (this == &other)
    return *this;

  char *newData = nullptr;
  if (other.data_)
  {
    newData = new char[other.length_ + 1];
    std::memcpy(newData, other.data_, other.length_ + 1);
  }

  delete[] data_;
  data_ = newData;
  length_ = other.length_;
  cout << "Copy assignment" << endl;
  return *this;
}

NewString &NewString::operator=(NewString &&other) noexcept
{
  if (this == &other)
    return *this;

  delete[] data_;
  data_ = other.data_;
  length_ = other.length_;

  other.data_ = nullptr;
  other.length_ = 0;
  cout << "Move assignment" << endl;
  return *this;
}

const char *NewString::c_str() const noexcept
{
  return data_ ? data_ : "";
}

std::size_t NewString::length() const noexcept
{
  return length_;
}

ostream &operator<<(ostream &out, const NewString &str)
{
  out << str.c_str();
  return out;
}

istream &operator>>(istream &in, NewString &str)
{
  std::string temp;
  std::getline(in, temp);

  char *newData = nullptr;
  if (!temp.empty())
  {
    newData = new char[temp.size() + 1];
    std::memcpy(newData, temp.c_str(), temp.size() + 1);
  }

  delete[] str.data_;
  str.data_ = newData;
  str.length_ = temp.size();
  return in;
}

int main()
{
  cout << "Enter a line: ";
  NewString s1;

  // Clear any leftover newline from previous input if needed.
  cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  cin >> s1;

  cout << "You entered: " << s1 << endl;

  NewString s2("Hello");
  NewString s3 = s2;            // copy
  NewString s4 = std::move(s2); // move

  cout << "s3: " << s3 << endl;
  cout << "s4: " << s4 << endl;

  return 0;
}
