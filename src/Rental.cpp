#include "../include/Rental.h"
#include <iostream>

using namespace std;

Rental::Rental(
    string rentalId,
    string customerId,
    string vehicleId,
    string rentalDate,
    int numberOfDays,
    double totalCost
)
{
    this->rentalId = rentalId;
    this->customerId = customerId;
    this->vehicleId = vehicleId;
    this->rentalDate = rentalDate;
    this->numberOfDays = numberOfDays;
    this->totalCost = totalCost;

    active = true;
}

string Rental::getRentalId() const
{
    return rentalId;
}

string Rental::getCustomerId() const
{
    return customerId;
}

string Rental::getVehicleId() const
{
    return vehicleId;
}

string Rental::getRentalDate() const
{
    return rentalDate;
}

int Rental::getNumberOfDays() const
{
    return numberOfDays;
}

double Rental::getTotalCost() const
{
    return totalCost;
}

bool Rental::isActive() const
{
    return active;
}

void Rental::setActive(bool active)
{
    this->active = active;
}

void Rental::displayDetails() const
{
    cout << "\n-----------------------------\n";

    cout << "Rental ID    : " << rentalId << endl;
    cout << "Customer ID  : " << customerId << endl;
    cout << "Vehicle ID   : " << vehicleId << endl;
    cout << "Rental Date  : " << rentalDate << endl;
    cout << "Days         : " << numberOfDays << endl;
    cout << "Total Cost   : Rs. " << totalCost << endl;

    cout << "Status       : ";

    if (active)
        cout << "Active";
    else
        cout << "Completed";

    cout << endl;

    cout << "-----------------------------\n";
}