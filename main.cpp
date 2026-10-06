#include <iostream>

#include "include/Rental.h"
#include "include/RentalManager.h"
#include "include/CustomerManager.h"
#include "include/VehicleManager.h"
#include "include/Menu.h"

using namespace std;

//Creating 
int main()
{
    VehicleManager vehicleManager;
    CustomerManager customerManager;
    RentalManager rentalManager;

    Menu menu(
        vehicleManager,
        customerManager,
        rentalManager
    );

    menu.start();

    return 0;
}