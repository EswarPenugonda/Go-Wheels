#include "../include/Bike.h"
#include <iostream>

using namespace std;

Bike::Bike(
    string Vid,
    string brd,
    string model,
    double renrte,
    int enecpy
) 
   : Vehicle(Vid, brd, model, renrte)
{
    this->engineCapacity = enecpy;
}

void Bike::displayDetails() const
{
    cout << "\n----------------------------\n";
    cout << "Vehicle Type : Bike\n";
    cout << "Vehicle ID   :" << vehicleId << "\n";
    cout << "Brand        :" << brand << "\n";
    cout << "Model        :" << model << "\n";
    cout << "Engine       :" << engineCapacity << "CC" << "\n";
    cout << "Rate/Day     : Rs." << rentalRate << "\n";
    cout << "Status       :";

    if(available) cout << "Available";
    else cout << "Rented" ;

    cout << "\n";

    cout << "------------------------------\n";
}
    
double Bike::calculateRent(int days) const
{
    return rentalRate*days;
}

int Bike::getEngineCapacity() const
{
    return engineCapacity;
}
