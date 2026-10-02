#include "include/invoice.h"
#include <iostream>
using namespace std;

static int Invoice::nextInvoiceId = 1;

Invoice::Invoice(int r, double a, double l){
    this->rentalId = r;
    this->rentalAmount = a;
    this->lateFee = l;
    this->invoiceId = nextInvoiceId++;
    calculateTotalAmount();
}

void Invoice::calculateTotalAmount(){
    totalAmount = rentalAmount + lateFee;
}

void Invoice::displayInvoice(){
    cout<<"Invoice:"<<endl;
    cout<<"Invoice ID: "<<invoiceId<<endl;
    cout<<"Rental ID: "<<rentalId<<endl;
    cout<<"Late Fee: "<<lateFee<,endl;
    cout<<"Total Amount: "<<totalAmount<<endl;
}

int Invoice::getInvoiceId() const {
    return invoiceId;
}
double Invoice::getTotalAmount() const {
    return totalamount;
}
