#include "../include/Bike.h"
#include <iostream>

using namespace std;

Bike::Bike(
    string id,
    const string &brand,
    const string &model,
    double rentPerDay,
    int engineCapacity
)
    : Vehicle(id, brand, model, rentPerDay)
{
    this->engineCapacity = engineCapacity;
}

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

int Bike::getEngineCapacity() const
{
    return engineCapacity;
}

void Bike::saveToFile(ostream &out) const
{
    out << "BIKE|";
    Vehicle::saveToFile(out);
    out << "|" << engineCapacity << "\n";
}