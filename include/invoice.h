#pragma once
#include <string>

class Invoice {
    private: 
        int invoiceId;
        std::string rentalId;
        double rentalAmount;
        double lateFee;
        double totalAmount;
        
        static int nextInvoiceId;
    
    public:
        Invoice(const std::string& rentalId, double rentalAmount, double lateFee);
        void calculateTotal();
        void displayInvoice() const;
        int getInvoiceId() const;
        double getTotalAmount() const;
};
