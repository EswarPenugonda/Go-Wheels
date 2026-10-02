#ifndef RENTAL_MANAGER_H
#define RENTAL_MANAGER_H

#include "Rental.h"
#include <vector>
#include <string>

using namespace std;

class RentalManager{
    private:
        vector<Rental> rentals;

    public:
        void addRental(const Rental &rental);
        
        Rental* findRentalById(const string& rentalId);

        vector<Rental> getCustomerRentals(const string& customerId) const;

        vector<Rental> getActiveRentals() const;

        void displayAllRentals() const;

        bool returnRental(
            const string& rentalId,
            const string& returnDate
        );
};

#endif