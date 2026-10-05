#include "../include/VehicleManager.h"
#include "../include/Car.h"
#include "../include/Truck.h"
#include "../include/Bike.h"

#include <iostream>
#include <iomanip>
#include <fstream>
#include <sstream>

using namespace std;


// ======================================================
// CONSTRUCTOR
// ======================================================

VehicleManager::VehicleManager()
{
    loadFromFile();
}


// ======================================================
// DESTRUCTOR
// ======================================================

VehicleManager::~VehicleManager()
{
    saveToFile();

    for (Vehicle* vehicle : vehicles)
    {
        delete vehicle;
    }

    vehicles.clear();
}


// ======================================================
// ADD VEHICLE
// ======================================================

void VehicleManager::addVehicle()
{
    int choice;

    cout << "\n";
    cout << "============================================\n";
    cout << "                ADD VEHICLE\n";
    cout << "============================================\n";

    cout << "1. Car\n";
    cout << "2. Truck\n";
    cout << "3. Bike\n";
    cout << "============================================\n";

    cout << "Enter vehicle type: ";
    cin >> choice;


    string id, brand, model;
    double rentPerDay;
    cout << "Vehicle ID: "; cin >> id;
    cout << "Brand: "; cin >> brand;
    cout << "Model: "; cin >> model;
    cout << "Rent per day: "; cin >> rentPerDay;
    Vehicle* vehicle = nullptr;

    switch (choice)
    {
        case 1:
        {
            int seats; string fuel;
            cout << "Seating capacity: "; cin >> seats;
            cout << "Fuel type: "; cin >> fuel;
            vehicle = new Car(id, brand, model, rentPerDay, seats, fuel);
            break;
        }

        case 2:
        {
            double capacity;
            cout << "Load capacity (tons): "; cin >> capacity;
            vehicle = new Truck(id, brand, model, rentPerDay, capacity);
            break;
        }

        case 3:
        {
            int capacity;
            cout << "Engine capacity (CC): "; cin >> capacity;
            vehicle = new Bike(id, brand, model, rentPerDay, capacity);
            break;
        }

        default:
            cout << "\nInvalid vehicle type.\n";
            return;
    }


    // Check duplicate ID
    if (findVehicleById(vehicle->getVehicleId()) != nullptr)
    {
        cout << "\nVehicle ID already exists.\n";

        delete vehicle;
        return;
    }


    vehicles.push_back(vehicle);
    saveToFile();

    cout << "\nVehicle added successfully!\n";
}


// ======================================================
// REMOVE VEHICLE
// ======================================================

void VehicleManager::removeVehicle()
{
    string vehicleId;

    cout << "\n";
    cout << "============================================\n";
    cout << "              REMOVE VEHICLE\n";
    cout << "============================================\n";

    cout << "Enter Vehicle ID: ";
    cin >> vehicleId;


    for (auto it = vehicles.begin();
         it != vehicles.end();
         ++it)
    {
        if ((*it)->getVehicleId() == vehicleId)
        {
            // Do not allow removal if vehicle is rented
            if (!(*it)->isAvailable())
            {
                cout << "\nVehicle is currently rented.\n";
                cout << "Cannot remove the vehicle.\n";
                return;
            }


            delete *it;
            vehicles.erase(it);
            saveToFile();

            cout << "\nVehicle removed successfully!\n";
            return;
        }
    }


    cout << "\nVehicle not found.\n";
}


// ======================================================
// FIND VEHICLE BY ID
// ======================================================

Vehicle* VehicleManager::findVehicleById(
    const string& vehicleId)
{
    for (Vehicle* vehicle : vehicles)
    {
        if (vehicle->getVehicleId() == vehicleId)
        {
            return vehicle;
        }
    }

    return nullptr;
}


// ======================================================
// DISPLAY ALL VEHICLES
// ======================================================

void VehicleManager::displayAllVehicles() const
{
    cout << "\n";
    cout << "============================================\n";
    cout << "                ALL VEHICLES\n";
    cout << "============================================\n";


    if (vehicles.empty())
    {
        cout << "No vehicles available.\n";
        return;
    }


    for (const Vehicle* vehicle : vehicles)
    {
        cout << "\n--------------------------------------------\n";

        vehicle->displayDetails();

        cout << "Status: ";

        if (vehicle->isAvailable())
        {
            cout << "AVAILABLE";
        }
        else
        {
            cout << "RENTED";
        }

        cout << "\n";
    }

    cout << "--------------------------------------------\n";
}


// ======================================================
// DISPLAY AVAILABLE VEHICLES
// ======================================================

void VehicleManager::displayAvailableVehicles() const
{
    cout << "\n";
    cout << "============================================\n";
    cout << "           AVAILABLE VEHICLES\n";
    cout << "============================================\n";


    bool found = false;


    for (const Vehicle* vehicle : vehicles)
    {
        if (vehicle->isAvailable())
        {
            found = true;

            cout << "\n--------------------------------------------\n";

            vehicle->displayDetails();

            cout << "Status: AVAILABLE\n";
        }
    }


    if (!found)
    {
        cout << "No vehicles are currently available.\n";
    }


    cout << "--------------------------------------------\n";
}

void VehicleManager::setVehicleAvailability(const string& vehicleId, bool status)
{
    Vehicle* vehicle = findVehicleById(vehicleId);
    if (vehicle != nullptr)
    {
        vehicle->setAvailability(status);
        saveToFile();
    }
}

void VehicleManager::saveToFile() const
{
    ofstream outFile("data/vehicles.txt");
    if (!outFile.is_open())
    {
        return;
    }

    for (const Vehicle* vehicle : vehicles)
    {
        vehicle->saveToFile(outFile);
    }

    outFile.close();
}

void VehicleManager::loadFromFile()
{
    ifstream inFile("data/vehicles.txt");
    if (!inFile.is_open())
    {
        initSampleVehicles();
        return;
    }

    string line;
    while (getline(inFile, line))
    {
        if (line.empty()) continue;

        stringstream ss(line);
        string type, id, brand, model, rentStr, availStr;

        getline(ss, type, '|');
        getline(ss, id, '|');
        getline(ss, brand, '|');
        getline(ss, model, '|');
        getline(ss, rentStr, '|');
        getline(ss, availStr, '|');

        if (id.empty()) continue;

        double rent = stod(rentStr);
        bool avail = (availStr == "1");

        Vehicle* vehicle = nullptr;

        if (type == "CAR")
        {
            string seatsStr, fuel;
            getline(ss, seatsStr, '|');
            getline(ss, fuel, '|');
            vehicle = new Car(id, brand, model, rent, stoi(seatsStr), fuel);
        }
        else if (type == "BIKE")
        {
            string ccStr;
            getline(ss, ccStr, '|');
            vehicle = new Bike(id, brand, model, rent, stoi(ccStr));
        }
        else if (type == "TRUCK")
        {
            string capStr;
            getline(ss, capStr, '|');
            vehicle = new Truck(id, brand, model, rent, stod(capStr));
        }

        if (vehicle != nullptr)
        {
            vehicle->setAvailability(avail);
            vehicles.push_back(vehicle);
        }
    }

    inFile.close();

    if (vehicles.empty())
    {
        initSampleVehicles();
    }
}

void VehicleManager::initSampleVehicles()
{
    vehicles.push_back(new Car("C001", "Hyundai", "Creta", 2000, 5, "Petrol"));
    vehicles.push_back(new Car("C002", "Toyota", "Innova", 3000, 7, "Diesel"));
    vehicles.push_back(new Bike("B001", "Royal Enfield", "Classic 350", 800, 350));
    vehicles.push_back(new Bike("B002", "Yamaha", "R15", 600, 155));
    vehicles.push_back(new Truck("T001", "Tata", "Ace", 1500, 1.5));
    saveToFile();
}

