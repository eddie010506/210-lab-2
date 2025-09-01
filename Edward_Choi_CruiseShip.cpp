#include "Edward_Choi_CruiseShip.h"
#include <iostream>
using namespace std;

// Constructor implementation calls base class constructor and initializes passenger capacity
CruiseShip::CruiseShip(string shipName, string year, int passengers) : Ship(shipName, year)
{
    maxPassengers = passengers;
}

// Accessor function returns the maximum number of passengers
int CruiseShip::getMaxPassengers() const
{
    return maxPassengers;
}

// Mutator function sets the maximum number of passengers
void CruiseShip::setMaxPassengers(int passengers)
{
    maxPassengers = passengers;
}

// Override print function displays only ship name and maximum passengers
void CruiseShip::print() const
{
    cout << "Name: " << getName() << endl;
    cout << "Maximum passengers: " << maxPassengers << endl;
}

// Virtual destructor for CruiseShip class
CruiseShip::~CruiseShip()
{
    // Derived class destructor - no additional cleanup needed
}