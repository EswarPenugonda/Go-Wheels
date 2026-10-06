#pragma once

#include "Vehicle.h"
#include <vector>
#include <string>
using namespace std;

class VehicleManager
{
private:
    // Encapsulation
    // STL Vector
    // Base-Class Pointers
    vector<Vehicle*> vehicles;
    
public:
    VehicleManager();
    ~VehicleManager();

    void addVehicle();
    void removeVehicle();

    Vehicle* findVehicleById(const string& vehicleId);

    void displayAllVehicles() const;
    void displayAvailableVehicles() const;
    void setVehicleAvailability(const string& vehicleId, bool status);

    void saveToFile() const;
    void loadFromFile();
    void initSampleVehicles();
};
