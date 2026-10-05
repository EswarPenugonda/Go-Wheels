#include "../include/Menu.h"
#include <iostream>
#include <iomanip>

using namespace std;

Menu::Menu(
    VehicleManager& vehicleManager,
    CustomerManager& customerManager,
    RentalManager& rentalManager
)
    : vehicleManager(vehicleManager),
    customerManager(customerManager),
    rentalManager(rentalManager)
{
}

void Menu::start()
{
    int choice;
    
    do
    {
        displayMainMenu();

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                customerMenu();
                break;
             
            case 2:
                adminMenu();
                break;
                
            case 3:
                cout << "\nThank You for using"
                    << "Vehicle Rental Management System!\n";
                    break;
                    
            default:
                cout << "\nInvalid Choice. Please try again.\n";        
        }
    }while(choice != 3);
}

void Menu::displayMainMenu()
{
    cout << "\n";
    cout << "===============================================\n";
    cout << "      VEHICLE RENTAL MANAGEMENT SYSTEM\n";
    cout << "===============================================\n";
    cout << "1. Customer\n";
    cout << "2. Admin\n";
    cout << "3. Exit\n";
    cout << "===============================================\n";
}

void Menu::customerMenu(){
    int choice;
    
    do
    {
        cout << "\n";
        cout << "=========================================\n";
        cout << "           CUSTOMER MENU\n";
        cout << "=========================================\n";
        cout << "1. Register Customer\n";
        cout << "2. View Available Vehicles\n";
        cout << "3. Rent Vehicle\n";
        cout << "4. Return Vehicle\n";
        cout << "5. View My Rentals\n";
        cout << "6. Back to Main Menu\n";
        cout << "===========================================\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                customerManager.addCustomer();
                break;
              
            case 2:
                vehicleManager.displayAvailableVehicles();
                break;
                
            case 3:
                rentVehicle();
                break;
            
            case 4:
                returnVehicle();
                break;

            case 5:
            {    string customerId;
                
                cout << "\nEnter Customer ID: ";
                cin >> customerId;

                rentalManager.displayCustomerRentals(customerId);
                break;
            }
            
            case 6:
                break;

            default:
                cout << "\nInavalid Choice.\n";
        }
    }while(choice != 6);
}

void Menu::adminMenu()
{
    int choice;

    do
    {
        cout << "\n";
        cout << "======================================\n";
        cout << "                ADMIN MENU\n";
        cout << "======================================\n";
        cout << "1. Add Vehicle\n";
        cout << "2. Remove Vehicle\n";
        cout << "3. View All Vehicles\n";
        cout << "4. View Available Vehicles\n";
        cout << "5. View All Customers\n";
        cout << "6. View All Rentals\n";
        cout << "7. Back to Main Menu\n";
        cout << "========================================\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                vehicleManager.addVehicle();
                break;
               
            case 2:
                vehicleManager.removeVehicle();
                break;
             
            case 3:
                vehicleManager.displayAllVehicles();
                break;
             
            case 4:
                vehicleManager.displayAvailableVehicles();
                break;    
             
            case 5:
                customerManager.displayAllCustomers();
                break;
             
            case 6:
                rentalManager.displayAllRentals();
                break;
                
            case 7:
                break;
                
            default:
                cout << "\nInvaid Choice.\n";
        }
    }while(choice != 7);
}

void Menu::rentVehicle()
{
    string customerId;
    string vehicleId;
    string rentalId;
    string rentalDate;
    string expectedReturnDate;

    int numberOfDays;

    cout << "\n";
    cout << "=======================================\n";
    cout << "            RENT VEHICLE\n";
    cout << "=======================================\n";

    cout << "\nEnter Customer ID: ";
    cin >> customerId;

    if(customerManager.findCustomerById(customerId) ==nullptr){
        cout << "\nCustomer not found.\n";
        cout << "Please register the customer first.\n";

        return;
    }

    cout << "\n============= AVAILABLE VEHICLES ==================\n";
    
    vehicleManager.displayAvailableVehicles();

    cout << "\nEnter Vehicle ID: ";
    cin >> vehicleId;

    Vehicle* vehicle = vehicleManager.findVehicleById(vehicleId);

    if(vehicle == nullptr){
        cout << "\nVehicle not found.\n";
        return;
    }

    if(!vehicle->isAvailable())
    {
        cout << "\nVehicle is already rented.\n";
        return;
    }

    cout <<"\nEnter Rental Date (DD-MM-YYYY): ";
    cin >> rentalDate;

    cout << "Enter Expected Return Date (DD-MM-YYYY): ";
    cin >> expectedReturnDate;

    cout << "Enter Number of Days: ";
    cin >> numberOfDays;

    if(numberOfDays <= 0){
        cout << "\nNumber of days must be greater than 0.\n";
        return ;
    }

    double estimatedCost = vehicle->calculateRent(numberOfDays);

    cout << "\n";
    cout << "===================================\n";
    cout << "               RENTAL DETAILS\n";
    cout << "====================================\n";


    cout << "Customer ID :" << customerId << "\n";
    cout << "Vehicle ID: " << vehicleId << "\n";
    cout << "Vehicle :" 
         << vehicle->getBrand()
         << " "
         << vehicle->getModel()
         << "\n";

    cout << "Rental Date :" <<rentalDate << "\n";
    cout << "Expected Return :" << expectedReturnDate<<"\n";
    cout << "Number of Days : " << numberOfDays << "\n";
    
    cout << fixed << setprecision(2);

    cout << "Rate per Day   : Rs."
         << vehicle->getRentalPerDay()
         << "\n";
         
    cout << "Estimated Rent  : Rs."
         << estimatedCost
         << "\n";
         
    char confirmation;
    cout << "\nConfirm rental? (Y/N): ";
    cin >> confirmation;
    
    if(confirmation != 'Y' && confirmation != 'y'){
        cout << "\nRental Cancelled.\n";
        return;
    }

    cout << "\nEnter Rental ID: ";
    cin >> rentalId;

    Rental rental(
        rentalId,
        customerId,
        vehicleId,
        rentalDate,
        numberOfDays,
        estimatedCost

    );

    rentalManager.addRental(rental);

    vehicle->setAvailability(false);

    cout << "\n==================================\n";
    cout << "     VEHICLE RENTED SUCCESSFULLY\n";
    cout << "\n==================================\n";

    cout << "No payment is required at this stage.\n";
    cout << "Payment will be made when the vehicle is returnd.\n";
}

void Menu::returnVehicle(){
    string rentalId;

    cout << "=============================================\n";
    cout << "              RETURN VEHICLE\n";
    cout << "==============================================\n";

    cout << "Enter Rental ID: ";
    cin >> rentalId;

    Rental* rental = rentalManager.findRentalById(rentalId);

    if(rental == nullptr)
    {
        cout << "\nRental record not found.\n";
        return;
    }

    if(!rental->isActive())
    {
        cout << "\nThis rental has already been completed.\n";
        return;
    }

    Vehicle* vehicle = vehicleManager.findVehicleById(rental->getVehicleId());


    if(vehicle == nullptr)
    {
        cout << "\nVehicle not found.\n";
        return;
    }

    double finalAmount = vehicle->calculateRent(rental->getNumberOfDays());

    cout << "\n";
    cout << "==========================================\n";
    cout << "            FINAL RENTAL BILL\n";
    cout << "==========================================\n";

    cout << "Rental ID     :"
         << rental->getRentalId()
         << "\n";

    cout << "Customer ID    :"
         << rental->getCustomerId()
         << "\n";
         
    cout << "Vehicle ID      :"
         << rental->getVehicleId()
         << "\n";
         
    cout << "Rental Date    :"
         << rental->getRentalDate()
         << "\n";
       
    cout << "Rate per Day   : Rs."
         << vehicle->getRentalPerDay()
         << "\n";
         
    char paymentConfirmation;
    cout << "\nProceed with payment? (Y/N): ";
    cin >> paymentConfirmation;
    
    if(paymentConfirmation != 'Y' && paymentConfirmation != 'y')
    {
        cout << "\nPayment Cancelled.\n";
        cout << "Vehicle has not been returned completely.\n";
        return;
    }

    cout << "\nPayment Successful!\n";

    bool success = rentalManager.completeRental(rentalId);

    if(!success)
    {
        cout << "\nUnable to complete rental.\n";
        return;
    }

    vehicle->setAvailability(true);

    cout << "\n";
    cout << "========================================\n";
    cout << "             INVOICE\n";
    cout << "=========================================\n";

    cout << "Rental ID     :"
         << rental->getRentalId()
         << "\n";

    cout << "Custmer ID     :"
         << rental->getCustomerId()
         << "\n";
         
    cout << "Rental Date    :"
         << rental->getRentalDate()
         << "\n";
     
    cout << "Number of Days  :"
         << rental->getNumberOfDays()
         << "\n";

    cout << "Total Paid   : Rs."
         << finalAmount
         << "\n";
         
    cout << "Payment Status : PAID\n";
    
    cout << "Rental Status  :  COMPLETED\n";

    cout << "================================================\n";

    cout << "\nVehicle returned successfully\n";
}
