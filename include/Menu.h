#pragma once

#include "VehicleManager.h"
#include "CustomerManager.h"
#include "RentalManager.h"
#include <string>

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
    void adminMenu();
    void rentVehicle();
    void returnVehicle();

    bool handlePayment(double amount, const string& date);
    int calculateDaysBetween(const string& d1, const string& d2);
};

