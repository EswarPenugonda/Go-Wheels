#include "../include/payment.h"
#include <iostream>
using namespace std;

int Payment::nextPaymentId = 1;

Payment::Payment(double amount, string paymentDate)
{
    paymentId = nextPaymentId++;
    this->amount = amount;
    this->paymentDate = paymentDate;
}

void Payment::displayPayment() const
{
    cout << "Payment ID: " << paymentId << endl;
    cout << "Amount: " << amount << endl;
    cout << "Payment Date: " << paymentDate << endl;
}
