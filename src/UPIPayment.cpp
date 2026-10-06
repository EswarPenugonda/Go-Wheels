#include "../include/UPIPayment.h"
#include <iostream>
using namespace std;

UPIPayment::UPIPayment(double amount, string paymentDate, string upiId)
    : Payment(amount, paymentDate)
{
    try
    {
        if (upiId.empty())
            throw "UPI ID cannot be empty.";

        this->upiId = upiId;
    }
    catch (const char* message)
    {
        cout << "UPI Payment Error: " << message << endl;
        throw;
    }
}

void UPIPayment::processPayment()
{
    cout << "Processing UPI payment..." << endl;
    cout << "UPI ID: " << upiId << endl;
    cout << "Payment successful!" << endl;
}

string UPIPayment::getPaymentMethod() const
{
    return "UPI";
}

void UPIPayment::displayPayment() const
{
    Payment::displayPayment();
    cout << "UPI ID: " << upiId << endl;
}
