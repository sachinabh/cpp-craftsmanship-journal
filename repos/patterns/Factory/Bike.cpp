#include "Bike.h"

#include <iostream>
using std::cout;
using std::endl;

Bike::Bike()
{
  cout << "Bike created!" << endl;
}

void Bike::Drive() const
{
  cout << "Riding a bike" << endl;
}
