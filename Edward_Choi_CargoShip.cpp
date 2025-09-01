#include "Edward_Choi_CargoShip.h"
#include <iostream>
using namespace std;

// Constructor implementation calls base class constructor and initializes cargo capacity
CargoShip::CargoShip(string shipName, string year, int capacity) : Ship(shipName, year)
{
    cargoCapacity = capacity;
}

// Accessor function returns the cargo capacity in tonnage
int CargoShip::getCargoCapacity() const
{
    return cargoCapacity;
}

// Mutator function sets the cargo capacity in tonnage
void CargoShip::setCargoCapacity(int capacity)
{
    cargoCapacity = capacity;
}

// Override print function displays only ship name and cargo capacity
void CargoShip::print() const
{
    cout << "Name: " << getName() << endl;
    cout << "Cargo capacity: " << cargoCapacity << " tons" << endl;
}

// Virtual destructor for CargoShip class
CargoShip::~CargoShip()
{
    // Derived class destructor - no additional cleanup needed
}