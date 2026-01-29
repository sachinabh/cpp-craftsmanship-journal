#ifndef Vehicle_H
#define Vehicle_H

class Vehicle
{
public:
    virtual ~Vehicle() = default;
    virtual void Drive() const = 0;
};

#endif
