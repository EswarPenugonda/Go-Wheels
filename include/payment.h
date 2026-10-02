#ifndef PAYMENT_H
#define PAYMENT_H
#include <string>
using namespace std;

class Payment{
    protected:
        int paymentId;
        double amount;
        string paymentDate;
    
        static int nextPaymentId;
    public: 
        Payment(double a, string date);
        virtual void processPayment() = 0;
        virtual string getPaymentMethod() const = 0;
        virtual void displayPayment() const;
        virtual ~Payment() {};
};
#endif