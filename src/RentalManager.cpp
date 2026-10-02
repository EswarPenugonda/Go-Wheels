#include "../include/RentalManager.h"
#include <iostream>

using namespace std;

void RentalManager::addRental(const Rental& rental)
{
    rentals.push_back(rental);
}

Rental*  RentalManager::findRentalById(const string& rentalId)
{
    for(int i = 0; i < rentals.size(); i++){
        if(rentals[i].getRentalId() == rentalId){
            return &rentals[i];
        }
    }
    return nullptr;
}

vector<Rental> RentalManager::getActiveRentals() const
{
    vector<Rental> result;

    for(int i = 0; i < rentals.size(); i++){
        if(rentals[i].isActive()){
            result.push_back(rentals[i]);
        }
    }
    return result;
}

void RentalManager::displayAllRentals() const
{
    if(rentals.empty()){
        cout << "No rental records found.\n";
        return;
    }

    for(int i = 0; i < rentals.size(); i++){
        cout << "\n--------------------------\n";
        rentals[i].displayDetails();
    }
}

bool RentalManager::returnRental(const string& rentalId, const string& returnDate)
{
    Rental* rental = findRentalById(rentalId);

    if(rental == nullptr){return false;}

    if(!rental->isActive()){return false;}

    rental->setReturnDate(returnDate);
    rental->setActive(false);

    return true;
}