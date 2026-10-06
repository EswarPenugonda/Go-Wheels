#pragma once

#include "Vehicle.h"

class Bike : public Vehicle
{
private:
    int engineCapacity;

public:
    Bike(
        string id,
        const string &brand,
        const string &model,
        double rentPerDay,
        int engineCapacity
    );

    double calculateRent(int days) const override;

    void displayDetails() const override;

    int getEngineCapacity() const;

    void saveToFile(ostream& out) const override;
};