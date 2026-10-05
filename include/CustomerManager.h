#ifndef CUSTOMERMANAGER_H
#define CUSTOMERMANAGER_H
#include "Customer.h"
#include <vector>
using namespace std;

class CustomerManager {
    private:
        vector<Customer> customers;
    
    public:
        void addCustomer();
        void displayCustomers() const;
        Customer* findCustomer(int id);
        void updateCustomer(int id);
};

#endif