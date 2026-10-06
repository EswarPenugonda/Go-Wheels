#pragma once

#include "Vehicle.h"

class Truck : public Vehicle
{
private:
    double loadCapacity;

public:
    Truck(
        string id,
        const string &brand,
        const string &model,
        double rentPerDay,
        double loadCapacity
    );

    double calculateRent(int days) const override;

    void displayDetails() const override;

    double getLoadCapacity() const;

    void saveToFile(ostream& out) const override;
};