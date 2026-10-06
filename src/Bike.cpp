#include "../include/Bike.h"
#include <iostream>

using namespace std;
//inheritance
Bike::Bike(
    string id,
    const string &brand,
    const string &model,
    double rentPerDay,
    int engineCapacity
)
    : Vehicle(id, brand, model, rentPerDay) // Calls the base class constructor using an initializer list
{
    this->engineCapacity = engineCapacity;
}

// Runtime Polymorphism / Function Overriding
// Overrides the virtual rent calculation function
double Bike::calculateRent(int days) const
{
    return rentPerDay * days;
}

void Bike::displayDetails() const
{
    cout << "\n--- Bike Details ---\n";

    Vehicle::displayDetails();

    cout << "Engine       : " << engineCapacity << " CC" << endl;
}

// Encapsulation
int Bike::getEngineCapacity() const
{
    return engineCapacity;
}

// Saves bike-specific and inherited data to a file
void Bike::saveToFile(ostream &out) const
{
    out << "BIKE|";
    Vehicle::saveToFile(out);
    out << "|" << engineCapacity << "\n";
}
