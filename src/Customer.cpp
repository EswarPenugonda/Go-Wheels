#include "include/Customer.h"
#include <iostream>
using namespace std;

int Customer::nextCustomerId = 1;

// Constructor
Customer::Customer(string name, string phone, string email, string address){
    try {
        if (name.empty())
            throw "Name cannot be empty.";

        if (phone.empty())
            throw "Phone number cannot be empty.";

        if (email.empty())
            throw "Email cannot be empty.";

        if (address.empty())
            throw "Address cannot be empty.";

        this->name=name;
        this->phone=phone;
        this->email=email;
        this->address=address;

        this->customer_id = nextCustomerId++;
    }
    catch (const char* message) {
        cout << "Customer Error: " << message << endl;
        throw;
    }
}

// Constructor
Customer::Customer(int id, string name, string phone, string email, string address){
    try {
        if (id <= 0)
            throw "Invalid customer ID.";

        if (name.empty())
            throw "Name cannot be empty.";

        if (phone.empty())
            throw "Phone number cannot be empty.";

        if (email.empty())
            throw "Email cannot be empty.";

        if (address.empty())
            throw "Address cannot be empty.";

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
    catch (const char* message) {
        cout << "Customer Error: " << message << endl;
        throw;
    }
}

// Encapsulation
int Customer::getCustomerId() const {
    return customer_id;
}

// Encapsulation
string Customer::getName() const {
    return name;
}

// Encapsulation
string Customer::getPhone() const {
    return phone;
}

// Encapsulation
string Customer::getEmail() const {
    return email;
}

// Encapsulation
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

// Encapsulation
void Customer::updatePhone(string new_phone){
    try {
        if (new_phone.empty())
            throw "Phone number cannot be empty.";

        phone = new_phone;
        cout<<"*Phone Number Updated*"<<endl;
    }
    catch (const char* message) {
        cout << "Customer Error: " << message << endl;
        throw;
    }
}

// Encapsulation
void Customer::updateEmail(string new_email){
    try {
        if (new_email.empty())
            throw "Email cannot be empty.";

        email = new_email;
        cout<<"*Email Updated*"<<endl;
    }
    catch (const char* message) {
        cout << "Customer Error: " << message << endl;
        throw;
    }
}

// Encapsulation
void Customer::updateAddress(string new_address){
    try {
        if (new_address.empty())
            throw "Address cannot be empty.";

        address = new_address;
        cout<<"*Address updated*"<<endl;
    }
    catch (const char* message) {
        cout << "Customer Error: " << message << endl;
        throw;
    }
}

// Static Member
void Customer::setNextCustomerId(int nextId){
    try {
        if (nextId <= 0)
            throw "Invalid next customer ID.";

        nextCustomerId = nextId;
    }
    catch (const char* message) {
        cout << "Customer Error: " << message << endl;
        throw;
    }
}

void Customer::saveToFile(ostream& out) const{
    try {
        if (!out)
            throw "Unable to write customer data to file.";

        out << customer_id << "|" << name << "|" << phone << "|" << email << "|" << address << "\n";
    }
    catch (const char* message) {
        cout << "Customer Error: " << message << endl;
        throw;
    }
}
