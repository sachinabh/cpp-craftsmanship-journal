#include "Factory.h"
#include "Car.h"
#include "Bike.h"

Vehicle *Factory::CreateVehicle(const std::string &vehicleType)
{
	if (vehicleType == "car")
		return new Car();
	if (vehicleType == "bike")
		return new Bike();
	return nullptr;
}
