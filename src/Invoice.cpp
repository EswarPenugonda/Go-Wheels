#include "../include/invoice.h"
#include <iostream>

int Invoice::nextInvoiceId = 1;

Invoice::Invoice(const std::string& rentalId, double rentalAmount, double lateFee)
    : invoiceId(nextInvoiceId++), rentalId(rentalId), rentalAmount(rentalAmount),
      advancePaid(0.0), remainingAmount(0.0), lateFee(lateFee), totalAmount(0.0),
      days(0), returnDate("")
{
    try
    {
        if (rentalId.empty())
            throw "Rental ID cannot be empty.";

        if (rentalAmount < 0)
            throw "Rental amount cannot be negative.";

        if (lateFee < 0)
            throw "Late fee cannot be negative.";

        calculateTotal();
    }
    catch (const char* message)
    {
        std::cout << "Invoice Error: " << message << std::endl;
        throw;
    }
}

Invoice::Invoice(const std::string& rentalId, double rentalAmount, double advancePaid, int days, const std::string& returnDate)
    : invoiceId(nextInvoiceId++), rentalId(rentalId), rentalAmount(rentalAmount),
      advancePaid(advancePaid), remainingAmount(0.0), lateFee(0.0),
      totalAmount(0.0), days(days), returnDate(returnDate)
{
    try
    {
        if (rentalId.empty())
            throw "Rental ID cannot be empty.";

        if (rentalAmount < 0)
            throw "Rental amount cannot be negative.";

        if (advancePaid < 0)
            throw "Advance paid cannot be negative.";

        if (days < 0)
            throw "Days cannot be negative.";

        calculateTotal();
    }
    catch (const char* message)
    {
        std::cout << "Invoice Error: " << message << std::endl;
        throw;
    }
}

void Invoice::calculateTotal()
{
    totalAmount = rentalAmount + lateFee;
    remainingAmount = totalAmount - advancePaid;

    if (remainingAmount < 0.0)
        remainingAmount = 0.0;
}

void Invoice::displayInvoice() const
{
    std::cout << "Invoice:\nInvoice ID: " << invoiceId
              << "\nRental ID: " << rentalId
              << "\nRental Amount: " << rentalAmount
              << "\nTotal Amount: " << totalAmount
              << "\nAdvance Paid: " << advancePaid
              << "\nAmount Due: " << remainingAmount
              << "\nDays Charged: " << days
              << "\nReturn Date: " << returnDate << '\n';
}

int Invoice::getInvoiceId() const { return invoiceId; }
double Invoice::getTotalAmount() const { return totalAmount; }
double Invoice::getAdvancePaid() const { return advancePaid; }
double Invoice::getRemainingAmount() const { return remainingAmount; }
