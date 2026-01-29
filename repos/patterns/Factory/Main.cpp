#include "Factory.h"

#include <iostream>
#include <string>

int main()
{
  std::cout << "Enter vehicle type (car/bike): ";
  std::string type;
  std::cin >> type;

  Vehicle *vehicle = Factory::CreateVehicle(type);
  if (!vehicle)
  {
    std::cout << "Unknown vehicle type" << std::endl;
    return 0;
  }

  vehicle->Drive();
  delete vehicle;

  return 0;
}
