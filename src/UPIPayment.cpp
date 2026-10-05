#include "../include/UPIPayment.h"
#include <iostream>
using namespace std;

UPIPayment::UPIPayment(double amount, string paymentDate, string upiId)
    : Payment(amount, paymentDate)
{
    this->upiId = upiId;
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
