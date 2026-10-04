#include "../include/RentalManager.h"
#include <iostream>

using namespace std;

void RentalManager::addRental(const Rental& rental)
{
    rentals.push_back(rental);

    cout << "\nRental record created successfully.\n";
}

Rental* RentalManager::findRentalById(
    const string& rentalId
)
{
    for (auto& rental : rentals)
    {
        if (rental.getRentalId() == rentalId)
        {
            return &rental;
        }
    }

    return nullptr;
}

void RentalManager::displayAllRentals() const
{
    if (rentals.empty())
    {
        cout << "\nNo rental records found.\n";
        return;
    }

    cout << "\n========== ALL RENTALS ==========\n";

    for (const auto& rental : rentals)
    {
        rental.displayDetails();
    }
}

void RentalManager::displayCustomerRentals(
    const string& customerId
) const
{
    bool found = false;

    cout << "\n========== CUSTOMER RENTALS ==========\n";

    for (const auto& rental : rentals)
    {
        if (rental.getCustomerId() == customerId)
        {
            rental.displayDetails();
            found = true;
        }
    }

    if (!found)
    {
        cout << "No rentals found for this customer.\n";
    }
}

bool RentalManager::completeRental(
    const string& rentalId
)
{
    Rental* rental = findRentalById(rentalId);

    if (rental == nullptr)
    {
        return false;
    }

    if (!rental->isActive())
    {
        return false;
    }

    rental->setActive(false);

    return true;
}