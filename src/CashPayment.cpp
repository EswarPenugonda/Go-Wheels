#include "../include/CashPayment.h"
#include <iostream>
using namespace std;

CashPayment::CashPayment(double amount, string paymentDate)
    : Payment(amount, paymentDate) // Inheritance
{
}

void CashPayment::processPayment()
{
    cout << "Processing cash payment..." << endl;
    cout << "Payment successful!" << endl;
}

string CashPayment::getPaymentMethod() const
{
    return "Cash";
}
