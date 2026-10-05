#include "../include/invoice.h"
#include <iostream>

int Invoice::nextInvoiceId = 1;

Invoice::Invoice(const std::string& rentalId, double rentalAmount, double lateFee)
    : invoiceId(nextInvoiceId++), rentalId(rentalId), rentalAmount(rentalAmount),
      lateFee(lateFee), totalAmount(0.0)
{
    calculateTotal();
}

void Invoice::calculateTotal()
{
    totalAmount = rentalAmount + lateFee;
}

void Invoice::displayInvoice() const
{
    std::cout << "Invoice:\nInvoice ID: " << invoiceId
              << "\nRental ID: " << rentalId
              << "\nRental Amount: " << rentalAmount
              << "\nLate Fee: " << lateFee
              << "\nTotal Amount: " << totalAmount << '\n';
}

int Invoice::getInvoiceId() const { return invoiceId; }
double Invoice::getTotalAmount() const { return totalAmount; }
