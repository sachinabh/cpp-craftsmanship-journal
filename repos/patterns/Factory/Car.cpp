#include "Car.h"

#include <iostream>
using std::cout;
using std::endl;

Car::Car()
{
  cout << "Car created!" << endl;
}

void Car::Drive() const
{
  cout << "Driving a car" << endl;
}
