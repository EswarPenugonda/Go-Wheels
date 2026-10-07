#include "../include/CardPayment.h"
#include <iostream>
#include <cctype>
using namespace std;

CardPayment::CardPayment(double amount, string paymentDate, string lastFourDigits)
    : Payment(amount, paymentDate)  // Inheritance
{
    if (lastFourDigits.length() != 4)
        throw "Card number must contain exactly 4 digits.";

    for (char c : lastFourDigits)
    {
        if (!isdigit(c))
            throw "Card digits must contain only numbers.";
    }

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
