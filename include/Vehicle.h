#pragma once

#include <string>

using namespace std;

//base class which becomes abstract class due to presence of atleast one pure virtual function
class Vehicle
{
    //access specifiers
protected:
    string vehicleId; 
    string brand;
    string model;
    double rentPerDay;
    bool available;

public:
    Vehicle(string id, const string &brand, const string &model, double rentPerDay);
  
    virtual ~Vehicle(); // Virtual Destructor
  
    virtual double calculateRent(int days) const = 0;// Abstraction / Pure Virtual Function
  
    virtual void displayDetails() const; // Runtime Polymorphism / Virtual Function
    virtual void input();
  
    string getVehicleId() const;//getter and setter functions

    string getBrand() const;

    string getModel() const;

    double getRentalPerDay() const;

    bool isAvailable() const;

    void setAvailability(bool status);
   
    virtual void saveToFile(ostream& out) const; // Runtime Polymorphism / File Serialization
};
