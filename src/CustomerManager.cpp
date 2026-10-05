#include "../include/CustomerManager.h"
#include <iostream>

void CustomerManager::addCustomer()
{
    std::string name, phone, email, address;
    std::cout << "Name: "; std::cin >> name;
    std::cout << "Phone: "; std::cin >> phone;
    std::cout << "Email: "; std::cin >> email;
    std::cout << "Address (use underscores for spaces): "; std::cin >> address;
    customers.emplace_back(name, phone, email, address);
    std::cout << "Customer registered. Customer ID: "
              << customers.back().getCustomerId() << '\n';
}

Customer* CustomerManager::findCustomerById(const std::string& customerId)
{
    for (Customer& customer : customers)
        if (std::to_string(customer.getCustomerId()) == customerId)
            return &customer;
    return nullptr;
}

void CustomerManager::displayAllCustomers() const
{
    if (customers.empty()) { std::cout << "No customers registered.\n"; return; }
    for (const Customer& customer : customers) customer.displayDetails();
}
