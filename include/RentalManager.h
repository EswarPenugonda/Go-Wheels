#ifndef RENTAL_MANAGER_H
#define RENTAL_MANAGER_H

#include "Rental.h"
#include <vector>
#include <string>

using namespace std;

class RentalManager
{
private:
    vector<Rental> rentals;

public:
    void addRental(const Rental& rental);

    Rental* findRentalById(const string& rentalId);

    void displayAllRentals() const;

    void displayCustomerRentals(
        const string& customerId
    ) const;

    bool completeRental(
        const string& rentalId
    );
};

#endif