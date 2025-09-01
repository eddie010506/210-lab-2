#ifndef EDWARD_CHOI_CARGOSHIP_H
#define EDWARD_CHOI_CARGOSHIP_H

#include "Edward_Choi_Ship.h"
#include <string>
using namespace std;

// CargoShip class derived from Ship base class
class CargoShip : public Ship
{
private:
    int cargoCapacity;  // Member variable for cargo capacity in tonnage

public:
    // Constructor that initializes cargo ship with name, year, and cargo capacity
    CargoShip(string shipName, string year, int capacity);
    
    // Accessor function to retrieve cargo capacity
    int getCargoCapacity() const;
    
    // Mutator function to set cargo capacity
    void setCargoCapacity(int capacity);
    
    // Override print function to display cargo ship specific information
    virtual void print() const override;
    
    // Virtual destructor for proper inheritance cleanup
    virtual ~CargoShip();
};

#endif