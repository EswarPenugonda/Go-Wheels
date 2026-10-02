#ifndef CARD_PAYMENT_H
#define CARD_PAYMENT_H

#include "include/payment.h"

class CardPayment : public Payment
{
private:
    string lastFourDigits;

public:
    CardPayment(double amount, string paymentDate, string lastFourDigits);

    void processPayment() override;

    string getPaymentMethod() const override;

    void displayPayment() const override;
};

#endif
