#pragma once
#include <string>

class Invoice {
    private: 
        int invoiceId;
        std::string rentalId;
        double rentalAmount;
        double advancePaid;
        double remainingAmount;
        double lateFee;
        double totalAmount;
        int days;
        std::string returnDate;
        
        static int nextInvoiceId;
    
    public:
        Invoice(const std::string& rentalId, double rentalAmount, double advancePaid, int days, const std::string& returnDate);
        Invoice(const std::string& rentalId, double rentalAmount, double lateFee = 0.0);
        void calculateTotal();
        void displayInvoice() const;
        int getInvoiceId() const;
        double getTotalAmount() const;
        double getAdvancePaid() const;
        double getRemainingAmount() const;
};
