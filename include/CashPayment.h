#ifndef CASH_PAYMENT_H
#define CASH_PAYMENT_H

#include "include/payment.h"

class CashPayment : public Payment
{
public:
    CashPayment(double amount, string paymentDate);

    void processPayment() override;

    string getPaymentMethod() const override;
};

#endif
