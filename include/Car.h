#pragma once

#include "Vehicle.h"

class Car : public Vehicle
{
private:
    int seatingCapacity;
    string fuelType;

public:
    Car(
        string id,
        const string &brand,
        const string &model,
        double rentPerDay,
        int seatingCapacity,
        const string &fuelType
    );

    double calculateRent(int days) const override;

    void displayDetails() const override;

    int getSeatingCapacity() const;

    string getFuelType() const;

    void saveToFile(ostream& out) const override;
};