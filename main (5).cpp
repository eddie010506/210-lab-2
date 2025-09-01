#include <iostream>
#include <string>
#include "Edward_Choi_Ship.h"
#include "Edward_Choi_CruiseShip.h"
#include "Edward_Choi_CargoShip.h"
using namespace std;


int main()
{
    // Create an array of Ship pointers, initialized with
    // the addresses of 3 dynamically allocated objects.
    Ship *ships[3] = { new Ship("Flying Dutchman", "1680"),
                   new CruiseShip("Allure of the Seas", "2010", 5400),
                   new CargoShip("Emma Maersk", "2006", 156000)
                 };
    // Call each object's print function using polymorphism.
    for (int index=0; index < 3; index++)
    {
        ships[index]->print();
        cout << "----------------------------\n";
        
        delete ships[index];     //release memory (avoid memory leak)
        ships[index] = nullptr;   //avoid dangling pointer
    }
    
           
    system("PAUSE");
    return 0;
}
