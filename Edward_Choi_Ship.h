
#ifndef EDWARD_CHOI_SHIP_H
#define EDWARD_CHOI_SHIP_H

#include <string>
using namespace std;

// Comment 1: Base Ship class declaration with inheritance support
class Ship
{
private:
    string name;        // Comment 2: Member variable to store the ship's name
    string yearBuilt;   // Comment 3: Member variable to store the year the ship was built

public:
    // Comment 4: Constructor that initializes ship name and year built
    Ship(string shipName, string year);
    
    // Comment 5: Accessor functions to retrieve private member values
    string getName() const;
    string getYearBuilt() const;
    
    // Comment 6: Mutator functions to modify private member values
    void setName(string shipName);
    void setYearBuilt(string year);
    
    // Comment 7: Virtual print function enables polymorphism for derived classes
    virtual void print() const;
    
    // Comment 8: Virtual destructor ensures proper cleanup in inheritance hierarchy
    virtual ~Ship();
};

#endif