#ifndef Bike_H
#define Bike_H
#include "Vehicle.h"
class Bike : public Vehicle
{
public:
  Bike();
  void Drive() const override;
};

#endif
