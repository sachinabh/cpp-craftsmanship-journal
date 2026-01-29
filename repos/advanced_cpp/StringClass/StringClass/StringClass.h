#ifndef STRINGCLASS_H
#define STRINGCLASS_H

#include <cstddef>
#include <iosfwd>

class StringClass
{
    char *data_;
    std::size_t length_;

public:
    StringClass();
    explicit StringClass(const char *res);
    StringClass(const StringClass &str);
    StringClass(StringClass &&str) noexcept;
    ~StringClass();

    StringClass &operator=(const StringClass &str);
    StringClass &operator=(StringClass &&str) noexcept;

    void operator()() const;

    friend std::ostream &operator<<(std::ostream &out, const StringClass &str);
    friend std::istream &operator>>(std::istream &in, StringClass &str);
};

#endif // STRINGCLASS_H
