#ifndef Factory_H
#define Factory_H

#include "Vehicle.h"
#include <string>

class Factory
{
public:
  static Vehicle *CreateVehicle(const std::string &vehicleType);
};

#endif // !Factory_H
