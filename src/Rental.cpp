#include "../include/Rental.h"
#include <iostream>

using namespace std;

//=================================================
// Default Parameterized Constructor for New Rental
//=================================================
Rental::Rental(
    string rentalId,
    int customerId,
    string vehicleId,
    string rentalDate,
    int numberOfDays,
    double totalCost
)
{
    this->rentalId = rentalId;
    this->customerId = customerId;
    this->vehicleId = vehicleId;
    this->rentalDate = rentalDate;
    this->expectedReturnDate = "";
    this->numberOfDays = numberOfDays;
    this->totalCost = totalCost;
    this->advancePayment = 0.0;
    this->actualReturnDate = "";
    this->actualNumberOfDays = 0;
    this->actualTotalCost = 0.0;
    this->balancePaid = 0.0;
    this->active = true;
}

// CONSTRUCTOR OVERLOADING

//================================================================
// Parameterized Constructor for Existing Rental to Update Details
//================================================================
Rental::Rental(
    string rentalId,
    int customerId,
    string vehicleId,
    string rentalDate,
    string expectedReturnDate,
    int numberOfDays,
    double totalCost,
    double advancePayment,
    bool active,
    string actualReturnDate,
    int actualNumberOfDays,
    double actualTotalCost,
    double balancePaid
)
{
    this->rentalId = rentalId;
    this->customerId = customerId;
    this->vehicleId = vehicleId;
    this->rentalDate = rentalDate;
    this->expectedReturnDate = expectedReturnDate;
    this->numberOfDays = numberOfDays;
    this->totalCost = totalCost;
    this->advancePayment = advancePayment;
    this->active = active;
    this->actualReturnDate = actualReturnDate;
    this->actualNumberOfDays = actualNumberOfDays;
    this->actualTotalCost = actualTotalCost;
    this->balancePaid = balancePaid;
}

//========================================================
// Getter Functions and Const Promises that Function will
// not modify the Rental Objects
//========================================================
string Rental::getRentalId() const
{
    return rentalId;
}

int Rental::getCustomerId() const
{
    return customerId;
}

string Rental::getVehicleId() const
{
    return vehicleId;
}

string Rental::getRentalDate() const
{
    return rentalDate;
}

string Rental::getExpectedReturnDate() const
{
    return expectedReturnDate;
}

int Rental::getNumberOfDays() const
{
    return numberOfDays;
}

double Rental::getTotalCost() const
{
    return totalCost;
}

double Rental::getAdvancePayment() const
{
    return advancePayment;
}

string Rental::getActualReturnDate() const { return actualReturnDate; }
int Rental::getActualNumberOfDays() const { return actualNumberOfDays; }
double Rental::getActualTotalCost() const { return actualTotalCost; }
double Rental::getBalancePaid() const { return balancePaid; }

bool Rental::isActive() const
{
    return active;
}

//============================================
//Setter Functions to Change/Update the Values
//============================================

void Rental::setActive(bool active)
{
    this->active = active;
}

void Rental::setNumberOfDays(int days)
{
    this->numberOfDays = days;
}

void Rental::setTotalCost(double cost)
{
    this->totalCost = cost;
}

void Rental::setAdvancePayment(double advance)
{
    this->advancePayment = advance;
}

//Constant Reference

void Rental::setExpectedReturnDate(const string& date)
{
    this->expectedReturnDate = date;
}

void Rental::setReturnDetails(const string& date, int days, double cost, double paid)
{
    actualReturnDate = date;
    actualNumberOfDays = days;
    actualTotalCost = cost;
    balancePaid = paid;
}

void Rental::displayDetails() const
{
    cout << "\n-----------------------------\n";

    cout << "Rental ID            : " << rentalId << endl;
    cout << "Customer ID          : " << customerId << endl;
    cout << "Vehicle ID           : " << vehicleId << endl;
    cout << "Rental Date          : " << rentalDate << endl;
    if (!expectedReturnDate.empty())
        cout << "Expected Return Date : " << expectedReturnDate << endl;
    cout << "Days                 : " << numberOfDays << endl;
    cout << "Total Cost           : Rs. " << totalCost << endl;
    cout << "Advance Paid         : Rs. " << advancePayment << endl;
    if (!actualReturnDate.empty())
    {
        cout << "Actual Return Date   : " << actualReturnDate << endl;
        cout << "Actual Days          : " << actualNumberOfDays << endl;
        cout << "Actual Total Rent    : Rs. " << actualTotalCost << endl;
        cout << "Balance Paid         : Rs. " << balancePaid << endl;
    }

    cout << "Status               : ";

    if (active)
        cout << "Active";
    else
        cout << "Completed";

    cout << endl;

    cout << "-----------------------------\n";
}

//======================================
//File Handling to Save Data of Rentals
//======================================

void Rental::saveToFile(ostream& out) const
{
    out << rentalId << "|" << customerId << "|" << vehicleId << "|"
        << rentalDate << "|" << expectedReturnDate << "|"
        << numberOfDays << "|" << totalCost << "|"
        << advancePayment << "|" << (active ? "1" : "0") << "|"
        << actualReturnDate << "|" << actualNumberOfDays << "|"
        << actualTotalCost << "|" << balancePaid << "\n";
}