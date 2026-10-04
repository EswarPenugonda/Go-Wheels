#ifndef BIKE_H
#define BIKE_H

#include "Vehicle.h"

class Bike : public Vehicle
{
    private:
        int engineCapacity;

    public:
        Bike(
            string VehicleId,
            string brand,
            string model,
            double rentalRate,
            int engineCapacity
        );

        void displayDetails() const override;
        
        double calculateRent(int days) const override;

        int getEngineCapacity() const;
};

#endif