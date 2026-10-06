#include "include/Customer.h"
#include <iostream>
using namespace std;

int Customer::nextCustomerId = 1;
Customer::Customer(string name, string phone, string email, string address){
    this->name=name;
    this->phone=phone;
    this->email=email;
    this->address=address;

    this->customer_id = nextCustomerId++;
}

Customer::Customer(int id, string name, string phone, string email, string address){
    this->customer_id = id;
    this->name = name;
    this->phone = phone;
    this->email = email;
    this->address = address;

    if (id >= nextCustomerId)
    {
        nextCustomerId = id + 1;
    }
}

int Customer::getCustomerId() const {
    return customer_id;
}

string Customer::getName() const {
    return name;
}

string Customer::getPhone() const {
    return phone;
}

string Customer::getEmail() const {
    return email;
}

string Customer::getAddress() const {
    return address;
}

void Customer::displayDetails() const {
    cout<<"Customer Details: "<<endl;
    cout<<"ID: "<<customer_id<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Phone: "<<phone<<endl;
    cout<<"Email: "<<email<<endl;
    cout<<"Address: "<<address<<endl;
}

void Customer::updatePhone(string new_phone){
    phone = new_phone;
    cout<<"*Phone Number Updated*"<<endl;
}
        
void Customer::updateEmail(string new_email){
    email = new_email;
    cout<<"*Email Updated*"<<endl;
}

void Customer::updateAddress(string new_address){
    address = new_address;
    cout<<"*Address updated*"<<endl;
}

void Customer::setNextCustomerId(int nextId){
    nextCustomerId = nextId;
}

void Customer::saveToFile(ostream& out) const{
    out << customer_id << "|" << name << "|" << phone << "|" << email << "|" << address << "\n";
}