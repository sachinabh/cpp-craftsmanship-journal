#ifndef Car_H
#define Car_H
#include "Vehicle.h"
class Car : public Vehicle
{
public:
  Car();
  void Drive() const override;
};

#endif
