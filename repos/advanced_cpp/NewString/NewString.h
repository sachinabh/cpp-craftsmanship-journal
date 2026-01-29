#ifndef NEWSTRING_H
#define NEWSTRING_H

#include <cstddef>
#include <iosfwd>

class NewString
{
    char *data_;
    std::size_t length_;

public:
    NewString();
    explicit NewString(const char *str);
    NewString(const NewString &other);
    NewString(NewString &&other) noexcept;
    ~NewString();

    NewString &operator=(const NewString &other);
    NewString &operator=(NewString &&other) noexcept;

    const char *c_str() const noexcept;
    std::size_t length() const noexcept;

    friend std::ostream &operator<<(std::ostream &out, const NewString &str);
    friend std::istream &operator>>(std::istream &in, NewString &str);
};

#endif // NEWSTRING_H
