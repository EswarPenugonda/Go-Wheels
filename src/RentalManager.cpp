#include "../include/RentalManager.h"
#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

RentalManager::RentalManager() { loadFromFile(); }

RentalManager::~RentalManager() { saveToFile(); }

void RentalManager::addRental(const Rental& rental)
{
    rentals.push_back(rental);
    saveToFile();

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
    const int& customerId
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
    saveToFile();

    return true;
}

void RentalManager::saveToFile() const
{
    ofstream outFile("data/rentals.txt");
    if (!outFile.is_open()) return;
    for (const auto& rental : rentals) rental.saveToFile(outFile);
}

void RentalManager::loadFromFile()
{
    rentals.clear();
    ifstream inFile("data/rentals.txt");
    string line;
    while (getline(inFile, line))
    {
        stringstream ss(line);
        string rentalId, customerId, vehicleId, rentalDate, expectedDate;
        string days, total, advance, active, actualDate, actualDays, actualTotal, balancePaid;
        getline(ss, rentalId, '|'); getline(ss, customerId, '|');
        getline(ss, vehicleId, '|'); getline(ss, rentalDate, '|');
        getline(ss, expectedDate, '|'); getline(ss, days, '|');
        getline(ss, total, '|'); getline(ss, advance, '|'); getline(ss, active, '|');
        getline(ss, actualDate, '|'); getline(ss, actualDays, '|');
        getline(ss, actualTotal, '|'); getline(ss, balancePaid, '|');
        if (rentalId.empty() || customerId.empty() || days.empty()) continue;
        try {
            rentals.emplace_back(rentalId, stoi(customerId), vehicleId, rentalDate,
                expectedDate, stoi(days), stod(total), stod(advance), active == "1",
                actualDate, actualDays.empty() ? 0 : stoi(actualDays),
                actualTotal.empty() ? 0.0 : stod(actualTotal),
                balancePaid.empty() ? 0.0 : stod(balancePaid));
        } catch (...) { /* Ignore malformed records and keep valid data. */ }
    }
}
