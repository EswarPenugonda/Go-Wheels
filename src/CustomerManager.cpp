#include <iostream>
#include "include/CustomerManager.h"
using namespace std;

void CustomerManager::addCustomer(){
    string name, phone, email, address;
    cout<<"Enter name: ";
    cin>>name;
    cout<<"Enter Phone Number: ";
    cin>>phone;
    cout<<"Enter Email: ";
    cin>>email;
    cout<<"Enter Address: "<<endl;
    cin>>address;

    Customer c(name,phone,email,address);
    customers.push_back(c);

    cout<<"Customer added successfully!"<<endl;
    cout<<"Customer ID: "<<c.getCustomerId()<<endl;
}

void CustomerManager::displayAllCustomers() const{
    if(customers.empty()){
        cout<<"No Customers Found!!"<<endl;
        return;
    }
    for(auto &customer : customers){
        customer.displayDetails();
        cout<<"*----------*"<<endl;
    }
}

Customer* CustomerManager::findCustomerById(int id){
    for(auto &customer : customers){
        if(id == customer.getCustomerId()){ 
            return &customer;
        }
    }
    return nullptr;
}

void CustomerManager::updateCustomer(int id){
    Customer* customer = findCustomerById(id);
    if(customer == nullptr){
        cout<<"No Customer Found with ID "<<id<<endl;
        return;
    }
    int choice;

    while(true){
        cout<<"What Do You Want To Update? "<<endl;
        cout<<"1.Update Phone"<<endl;
        cout<<"2.Update Email"<<endl;
        cout<<"3.Update Address"<<endl;
        cout<<"4.Exit"<<endl;
    }
    string value;
    switch(choice)
    {
    case 1:
        cout<<"Please Enter New Phone Number: ";
        cin>>value;
        customer->updatePhone(value);
        break;
    
    case 2:
        cout<<"Please Enter New Email: ";
        cin>>value;
        customer->updateEmail(value);
        break;
    
    case 3:
        cout<<"Please Enter New Address: "<<endl;;
        cin>>value;
        customer->updateAddress(value);
        break;
    
    case 4:
        return;
    
    default:
        cout<<"Invalid Option!"<<endl;
        break;
    }
}