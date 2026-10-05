#pragma once

#include <string>
using namespace std;

class Rental
{
private:
    string rentalId;
    int customerId;
    string vehicleId;
    string rentalDate;

    int numberOfDays;
    double totalCost;

    bool active;

public:
    Rental(
        string rentalId,
        int customerId,
        string vehicleId,
        string rentalDate,
        int numberOfDays,
        double totalCost
    );

    string getRentalId() const;
    int getCustomerId() const;
    string getVehicleId() const;
    string getRentalDate() const;

    int getNumberOfDays() const;
    double getTotalCost() const;

    bool isActive() const;

    void setActive(bool active);

    void displayDetails() const;
};