#ifndef RENTAL_H
#define RENTAL_H

#include <string>
using namespace std;

class Rental{
    private:
        string rentalId = "";
        string customerId = "";
        string vehicleId = "";

        string rentalDate = "";
        string returnDate = "";

        int numberOfDays = 0;
        double totalCost = 0.0;

        bool active = false;

    public:
        Rental();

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
        string getReturnDate() const;

        int getNumberOfDays() const;
        double getTotalCost() const;

        bool isActive() const;

        void setReturnDate(string returnDate);
        void setActive(bool active);

        void displayDetails() const;
};
#endif // RENTAL_H