#include "../include/Car.h"
#include <iostream>

using namespace std;
//inheritance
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
// Runtime Polymorphism / Function Overriding
// Overrides the virtual rent calculation function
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

// Encapsulation
int Car::getSeatingCapacity() const
{
    return seatingCapacity;
}

string Car::getFuelType() const
{
    return fuelType;
}

// Saves Car-specific and inherited data to a file
void Car::saveToFile(ostream &out) const
{
    out << "CAR|";
    Vehicle::saveToFile(out);
    out << "|" << seatingCapacity << "|" << fuelType << "\n";
}
