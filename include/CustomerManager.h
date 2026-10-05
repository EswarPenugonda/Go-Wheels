#pragma once

#include "Customer.h"
#include <vector>
#include <string>

class CustomerManager
{
private:
    std::vector<Customer> customers;

public:
    void addCustomer();
    Customer* findCustomerById(const std::string& customerId);
    void displayAllCustomers() const;
};
