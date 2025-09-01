#include "Edward_Choi_Ship.h"
#include <iostream>
using namespace std;

// Comment 9: Constructor implementation initializes ship with name and year
Ship::Ship(string shipName, string year)
{
    name = shipName;
    yearBuilt = year;
}

// Comment 10: Accessor function returns the ship's name
string Ship::getName() const
{
    return name;
}

// Accessor function returns the year the ship was built
string Ship::getYearBuilt() const
{
    return yearBuilt;
}

// Mutator function sets the ship's name
void Ship::setName(string shipName)
{
    name = shipName;
}

// Mutator function sets the year the ship was built
void Ship::setYearBuilt(string year)
{
    yearBuilt = year;
}

// Virtual print function displays ship name and year built
void Ship::print() const
{
    cout << "Name: " << name << endl;
    cout << "Year built: " << yearBuilt << endl;
}

// Virtual destructor for proper inheritance cleanup
Ship::~Ship()
{
    // Base class destructor - no dynamic memory to clean up
}