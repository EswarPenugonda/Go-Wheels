#include "../include/Rental.h"
#include <iostream>

using namespace std;

Rental::Rental() = default;

Rental::Rental(
    string rId,
    string custId,
    string veId,
    string rDte,
    int nofdys,
    double tcst
)
{
    this->rentalId = rId;
    this->customerId = custId;
    this->vehicleId = veId;
    this->rentalDate = rDte;
    this->numberOfDays = nofdys;
    
    returnDate = "";
    active = true;
}

string Rental::getRentalId() const{return rentalId;}

string Rental::getCustomerId() const{return customerId;}

string Rental::getVehicleId() const{return vehicleId;}

string Rental::getRentalDate() const{return rentalDate;}

string Rental::getReturnDate() const{return returnDate;}

int Rental::getNumberOfDays() const{return numberOfDays;}

double Rental::getTotalCost() const{return totalCost;}

void  Rental::setReturnDate(string rdte){this->returnDate = rdte;}

void Rental::setActive(bool active){this->active = active;}

void Rental::displayDetails() const
{
    cout << "Rental ID   :" << rentalId << "\n";
    cout << "Customer ID :" << customerId << "\n";
    cout << "Vehicle ID  :" << vehicleId << "\n";
    cout << "Rental ID   :" << rentalDate << "\n";
    cout << "Return Date :" << (returnDate.empty() ? "Not Returned Yet" : returnDate) << "\n";
    cout << "Days        :" << numberOfDays << "\n";
    cout << "Total Cost  :" << totalCost << "\n";
    cout << "Staus       :" << (active ? "Active" : "Completed") << "\n";
}