#ifndef MENU_H
#define MENU_H

#include "VehicleManager.h"
#include "CustomerManager.h"
#include "RentalManager.h"

class Menu
{
private:
    VehicleManager& vehicleManager;
    CustomerManager& customerManager;
    RentalManager& rentalManager;

public:
    Menu(
        VehicleManager& vehicleManager,
        CustomerManager& customerManager,
        RentalManager& rentalManager
    );

    void start();

private:
    void displayMainMenu();
    void customerMenu();
    void rentVehicle();
    void returnVehicle();
};

#endif