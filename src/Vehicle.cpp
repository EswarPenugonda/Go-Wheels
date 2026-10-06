#include "../include/Vehicle.h"
#include <iostream>
#include <string>

using namespace std;

//constructor is called when admin adds a new vehicle 
Vehicle::Vehicle(
    string id,
    const string &brand,
    const string &model,
    double rentPerDay
)
{
    vehicleId = id;
    this->brand = brand;
    this->model = model;
    this->rentPerDay = rentPerDay;
    available = true;
}

// we use here virtual destructor so as to ensure delete derived and base class vehicle data if any
Vehicle::~Vehicle()
{
}

// Runtime Polymorphism / Function Overriding
void Vehicle::displayDetails() const
{
    cout << "Vehicle ID   : " << vehicleId << endl;
    cout << "Brand        : " << brand << endl;
    cout << "Model        : " << model << endl;
    cout << "Rent Per Day : Rs. " << rentPerDay << endl;

    cout << "Availability : ";

    if (available)
        cout << "Available" << endl;
    else
        cout << "Rented" << endl;
}

// Getter and setter functions demonstrating encapsulation and controlled access to vehicle data.
string Vehicle::getVehicleId() const
{
    return vehicleId;
}

string Vehicle::getBrand() const
{
    return brand;
}

string Vehicle::getModel() const
{
    return model;
}

double Vehicle::getRentalPerDay() const
{
    return rentPerDay;
}

bool Vehicle::isAvailable() const
{
    return available;
}

void Vehicle::setAvailability(bool status)
{
    available = status;
}

void Vehicle::input()
{
    // Vehicle-specific details are collected by VehicleManager.
}

// Serializes vehicle data into a delimited format for persistent file storage.
void Vehicle::saveToFile(ostream &out) const
{
    out << vehicleId << "|" << brand << "|" << model << "|" << rentPerDay << "|" << (available ? "1" : "0");
}
