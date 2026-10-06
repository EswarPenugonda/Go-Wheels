#include "../include/Car.h"
#include <iostream>

using namespace std;

Car::Car(
    string id,
    const string &brand,
    const string &model,
    double rentPerDay,
    int seatingCapacity,
    const string &fuelType
)
    : Vehicle(id, brand, model, rentPerDay)
{
    this->seatingCapacity = seatingCapacity;
    this->fuelType = fuelType;
}

double Car::calculateRent(int days) const
{
    return rentPerDay * days;
}

void Car::displayDetails() const
{
    cout << "\n--- Car Details ---\n";

    Vehicle::displayDetails();

    cout << "Seats        : " << seatingCapacity << endl;
    cout << "Fuel Type    : " << fuelType << endl;
}

int Car::getSeatingCapacity() const
{
    return seatingCapacity;
}

string Car::getFuelType() const
{
    return fuelType;
}

void Car::saveToFile(ostream &out) const
{
    out << "CAR|";
    Vehicle::saveToFile(out);
    out << "|" << seatingCapacity << "|" << fuelType << "\n";
}