#include <iostream>
#include <fstream>
#include <sstream>
#include "include/CustomerManager.h"
using namespace std;

CustomerManager::CustomerManager()
{
    loadFromFile();
}

CustomerManager::~CustomerManager()
{
    saveToFile();
}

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
    saveToFile();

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

    do {
        cout<<"What Do You Want To Update? "<<endl;
        cout<<"1.Update Phone"<<endl;
        cout<<"2.Update Email"<<endl;
        cout<<"3.Update Address"<<endl;
        cout<<"4.Exit"<<endl;
        cout<<"Enter choice: ";
        cin >> choice;

        string value;
        switch(choice)
        {
        case 1:
            cout<<"Please Enter New Phone Number: ";
            cin>>value;
            customer->updatePhone(value);
            saveToFile();
            break;
        
        case 2:
            cout<<"Please Enter New Email: ";
            cin>>value;
            customer->updateEmail(value);
            saveToFile();
            break;
        
        case 3:
            cout<<"Please Enter New Address: "<<endl;
            cin>>value;
            customer->updateAddress(value);
            saveToFile();
            break;
        
        case 4:
            return;
        
        default:
            cout<<"Invalid Option!"<<endl;
            break;
        }
    } while(choice != 4);
}

void CustomerManager::saveToFile() const
{
    ofstream outFile("data/customers.txt");
    if (!outFile.is_open()) return;

    for (const auto& customer : customers)
    {
        customer.saveToFile(outFile);
    }

    outFile.close();
}

void CustomerManager::loadFromFile()
{
    customers.clear();
    ifstream inFile("data/customers.txt");
    if (!inFile.is_open()) return;

    string line;
    int maxId = 0;
    while (getline(inFile, line))
    {
        if (line.empty()) continue;

        stringstream ss(line);
        string idStr, name, phone, email, address;

        getline(ss, idStr, '|');
        getline(ss, name, '|');
        getline(ss, phone, '|');
        getline(ss, email, '|');
        getline(ss, address, '|');

        if (idStr.empty()) continue;

        int id = stoi(idStr);
        if (id > maxId) maxId = id;

        Customer c(id, name, phone, email, address);
        customers.push_back(c);
    }

    inFile.close();
    Customer::setNextCustomerId(maxId + 1);
}