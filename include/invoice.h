#ifndef INVOICE_H
#define INVOICE_H
using namespace std;

class Invoice {
    private: 
        int invoiceId;
        int rentalId;
        double rentalAmount;
        double lateFee;
        double totalAmount;
        
        static int nextInvoiceId;
    
    public:
        Invoice(double a, double l);
        void calculateTotal();
        void displayAmount() const;
        int getInvoiceId() const;
        int getTotalAmount() const;
};
#endif