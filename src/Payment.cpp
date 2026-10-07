#include "../include/payment.h"
#include <iostream>
using namespace std;

int Payment::nextPaymentId = 1;

// Constructor
Payment::Payment(double amount, string paymentDate)
{
    try
    {
        if (amount <= 0)
            throw "Payment amount must be greater than zero.";

        if (paymentDate.empty())
            throw "Payment date cannot be empty.";

        paymentId = nextPaymentId++;
        this->amount = amount;
        this->paymentDate = paymentDate;
    }
    catch (const char* message)
    {
        cout << "Payment Error: " << message << endl;
        throw;
    }
}

// Encapsulation
void Payment::displayPayment() const
{
    cout << "Payment ID: " << paymentId << endl;
    cout << "Amount: " << amount << endl;
    cout << "Payment Date: " << paymentDate << endl;
}
