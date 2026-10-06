#pragma once

#include "Rental.h"
#include <vector>
#include <string>

using namespace std;

class RentalManager
{
private:
//Vector to Store Rentals//
    vector<Rental> rentals;

public:

    RentalManager();
    ~RentalManager();

    void addRental(const Rental& rental);

    Rental* findRentalById(const string& rentalId);

    void displayAllRentals() const;

    void displayCustomerRentals(
        const int& customerId
    ) const;

    bool completeRental(
        const string& rentalId
    );

    void saveToFile() const;
    void loadFromFile();
};
