#pragma once

#include "payment.h"

class CashPayment : public Payment
{
public:
    CashPayment(double amount, string paymentDate);

    void processPayment() override;

    string getPaymentMethod() const override;
};
