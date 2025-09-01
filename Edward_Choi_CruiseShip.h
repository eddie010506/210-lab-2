#ifndef EDWARD_CHOI_CRUISESHIP_H
#define EDWARD_CHOI_CRUISESHIP_H

#include "Edward_Choi_Ship.h"
#include <string>
using namespace std;

// CruiseShip class derived from Ship base class
class CruiseShip : public Ship
{
private:
    int maxPassengers;  // Member variable for maximum number of passengers

public:
    // Constructor that initializes cruise ship with name, year, and passenger capacity
    CruiseShip(string shipName, string year, int passengers);
    
    // Accessor function to retrieve maximum passengers
    int getMaxPassengers() const;
    
    // Mutator function to set maximum passengers
    void setMaxPassengers(int passengers);
    
    // Override print function to display cruise ship specific information
    virtual void print() const override;
    
    // Virtual destructor for proper inheritance cleanup
    virtual ~CruiseShip();
};

#endif