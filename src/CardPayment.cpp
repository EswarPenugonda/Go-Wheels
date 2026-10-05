#include "../include/CardPayment.h"
#include <iostream>
using namespace std;

CardPayment::CardPayment(double amount, string paymentDate, string lastFourDigits)
    : Payment(amount, paymentDate)
{
    this->lastFourDigits = lastFourDigits;
}

void CardPayment::processPayment()
{
    cout << "Processing card payment..." << endl;
    cout << "Card ending in: " << lastFourDigits << endl;
    cout << "Payment successful!" << endl;
}

string CardPayment::getPaymentMethod() const
{
    return "Card";
}

void CardPayment::displayPayment() const
{
    Payment::displayPayment();
    cout << "Card ending in: " << lastFourDigits << endl;
}
