#include "../include/Truck.h"
#include <iostream>

using namespace std;

Truck::Truck(
    string id,
    const string &brand,
    const string &model,
    double rentPerDay,
    double loadCapacity
)
    : Vehicle(id, brand, model, rentPerDay)
{
    this->loadCapacity = loadCapacity;
}

double Truck::calculateRent(int days) const
{
    return rentPerDay * days;
}

void Truck::displayDetails() const
{
    cout << "\n--- Truck Details ---\n";

    Vehicle::displayDetails();

    cout << "Load Capacity: " << loadCapacity << " tons" << endl;
}

double Truck::getLoadCapacity() const
{
    return loadCapacity;
}

void Truck::saveToFile(ostream &out) const
{
    out << "TRUCK|";
    Vehicle::saveToFile(out);
    out << "|" << loadCapacity << "\n";
}