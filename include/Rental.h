#ifndef RENTAL_H
#define RENTAL_H

#include <string>
using namespace std;

class Rental
{
private:
    string rentalId;
    string customerId;
    string vehicleId;
    string rentalDate;

    int numberOfDays;
    double totalCost;

    bool active;

public:
    Rental(
        string rentalId,
        string customerId,
        string vehicleId,
        string rentalDate,
        int numberOfDays,
        double totalCost
    );

    string getRentalId() const;
    string getCustomerId() const;
    string getVehicleId() const;
    string getRentalDate() const;

    int getNumberOfDays() const;
    double getTotalCost() const;

    bool isActive() const;

    void setActive(bool active);

    void displayDetails() const;
};

#endif