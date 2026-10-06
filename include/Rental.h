#pragma once

#include <string>
using namespace std;

//==================
// Encapsulation 
//==================
class Rental
{
private:
    string rentalId;
    int customerId;
    string vehicleId;
    string rentalDate;
    string expectedReturnDate;

    int numberOfDays;
    double totalCost;
    double advancePayment;
    string actualReturnDate;
    int actualNumberOfDays;
    double actualTotalCost;
    double balancePaid;

    bool active;

public:
    Rental(
        string rentalId,
        int customerId,
        string vehicleId,
        string rentalDate,
        int numberOfDays,
        double totalCost
    );

    Rental(
        string rentalId,
        int customerId,
        string vehicleId,
        string rentalDate,
        string expectedReturnDate,
        int numberOfDays,
        double totalCost,
        double advancePayment,
        bool active = true,
        string actualReturnDate = "",
        int actualNumberOfDays = 0,
        double actualTotalCost = 0.0,
        double balancePaid = 0.0
    );

    string getRentalId() const;
    int getCustomerId() const;
    string getVehicleId() const;
    string getRentalDate() const;
    string getExpectedReturnDate() const;

    int getNumberOfDays() const;
    double getTotalCost() const;
    double getAdvancePayment() const;
    string getActualReturnDate() const;
    int getActualNumberOfDays() const;
    double getActualTotalCost() const;
    double getBalancePaid() const;

    bool isActive() const;

    void setActive(bool active);
    void setNumberOfDays(int days);
    void setTotalCost(double cost);
    void setAdvancePayment(double advance);
    void setExpectedReturnDate(const string& date);
    void setReturnDetails(const string& date, int days, double totalCost, double balancePaid);

    void displayDetails() const;
    void saveToFile(ostream& out) const;
};
