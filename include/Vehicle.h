#pragma once

#include <string>

using namespace std;

class Vehicle
{
protected:
    string vehicleId;
    string brand;
    string model;
    double rentPerDay;
    bool available;

public:
    Vehicle(string id, const string &brand, const string &mode, double rentPerDay);

    virtual ~Vehicle();

    virtual double calculateRent(int days) const = 0;

    virtual void displayDetails() const;

    string getVehicleId() const;

    string getBrand() const;

    string getModel() const;

    double getRentalPerDay() const;

    bool isAvailable() const;

    void setAvailability(bool status);
};