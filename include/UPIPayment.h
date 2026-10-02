#ifndef UPI_PAYMENT_H
#define UPI_PAYMENT_H

#include "Payment.h"

class UPIPayment : public Payment
{
private:
    string upiId;

public:
    UPIPayment(double amount, string paymentDate, string upiId);

    void processPayment() override;

    string getPaymentMethod() const override;

    void displayPayment() const override;
};

#endif