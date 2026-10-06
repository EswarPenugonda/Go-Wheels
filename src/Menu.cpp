#include "../include/Menu.h"
#include <iostream>
#include <iomanip>
#include <ctime>
#include <memory>
#include <limits>
#include <sstream>
#include <conio.h>
#include "../include/CashPayment.h"
#include "../include/CardPayment.h"
#include "../include/UPIPayment.h"
#include "../include/invoice.h"

using namespace std;
//=====================================================
// References for Existing Objects created in main.cpp
//====================================================

//Parameterized Constructor
Menu::Menu(
    VehicleManager& vehicleManager,
    CustomerManager& customerManager,
    RentalManager& rentalManager
)
    : vehicleManager(vehicleManager),
    customerManager(customerManager),
    rentalManager(rentalManager){}

void Menu::start()
{
    int choice;

    do
    {
        displayMainMenu();
        //===========================================
        // Exception Handling throwing Runtime Error
        //===========================================
        try
        {
            cout << "Enter your choice: ";
            cin >> choice;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(1000, '\n');
                throw runtime_error("Invalid input! Please enter a number.");
            }

            switch(choice)
            {
                case 1:
                    customerMenu();
                    break;

                case 2:
                    adminMenu();
                    break;

                case 3:
                    cout << "\n***Thank You for using***\n"
                         << "---GoWheel Rentals---\n";
                    break;

                default:
                    cout << "\nInvalid Choice. Please try again.\n";
            }
        }
        catch(const runtime_error& e)
        {
            cout << "\n" << e.what() << "\n";
            choice = 0;
        }

    } while(choice != 3);
}

void Menu::displayMainMenu()
{
    cout << "\n";
    cout << "===============================================\n";
    cout << "              GO WHEELS RENTALS\n";
    cout << "===============================================\n";
    cout << "1. Customer\n";
    cout << "2. Admin\n";
    cout << "3. Exit\n";
    cout << "===============================================\n";
}

void Menu::customerMenu()
{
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
        
        //===========================================
        // Exception Handling throwing Runtime errors
        //===========================================
        try
        {
            cout << "Enter your choice: ";
            cin >> choice;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(1000, '\n');
                throw runtime_error("Invalid input! Please enter a number.");
            }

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
                {
                    int customerId;

                    cout << "\nEnter Customer ID: ";
                    cin >> customerId;

                    if (cin.fail())
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        throw runtime_error("Invalid Customer ID! Please enter a number.");
                    }

                    rentalManager.displayCustomerRentals(customerId);
                    break;
                }

                case 6:
                    break;

                default:
                    cout << "\nInvalid Choice.\n";
            }
        }
        // two try blocks throwing exception to same catch block
        catch (const runtime_error& e)
        {
            cout << "\n" << e.what() << "\n";
        }

    } while(choice != 6);
}

void Menu::adminMenu()
{
const string adminPassword = "OOPS!";
string enteredPassword;

try
{
    cout << "Enter admin password: ";

    char passwordChar;

    while ((passwordChar = _getch()) != '\r')
    {
        if (passwordChar == '\b')
        {
            if (!enteredPassword.empty())
            {
                enteredPassword.pop_back();
                cout << "\b \b";
            }
        }
        else if (passwordChar >= 32 && passwordChar <= 126)
        {
            enteredPassword += passwordChar;
            cout << '*';
        }
    }

    cout << '\n';

    if (enteredPassword != adminPassword)
    {
        throw runtime_error("Incorrect password. Access denied.");
    }
}
catch (const runtime_error& e)
{
    cout << e.what() << '\n';
    return;
}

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

    try
    {
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            throw runtime_error("Invalid input! Please enter a number.");
        }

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
                cout << "\nInvalid Choice.\n";
        }
    }
    catch (const runtime_error& e)
    {
        cout << "\n" << e.what() << "\n";
    }

} while(choice != 7);
}

void Menu::rentVehicle()
{
    int customerId;
    string vehicleId;
    string rentalId;
    string rentalDate;
    string expectedReturnDate;
    int numberOfDays;

    cout << "\n";
    cout << "=======================================\n";
    cout << "            RENT VEHICLE\n";
    cout << "=======================================\n";

    try
    {
        cout << "\nEnter Customer ID: ";
        cin >> customerId;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            throw runtime_error("Invalid Customer ID! Please enter a number.");
        }

        if (customerManager.findCustomerById(customerId) == nullptr)
        {
            throw runtime_error("Customer not found. Please register the customer first.");
        }

        cout << "\n============= AVAILABLE VEHICLES ==================\n";

        vehicleManager.displayAvailableVehicles();

        cout << "\nEnter Vehicle ID: ";
        cin >> vehicleId;

        Vehicle* vehicle = vehicleManager.findVehicleById(vehicleId);

        if (vehicle == nullptr)
        {
            throw runtime_error("Vehicle not found.");
        }

        if (!vehicle->isAvailable())
        {
            throw runtime_error("Vehicle is already rented.");
        }

        cout << "\nEnter Rental Date (DD-MM-YYYY): ";
        cin >> rentalDate;

        cout << "Enter Expected Return Date (DD-MM-YYYY): ";
        cin >> expectedReturnDate;

        numberOfDays = calculateDaysBetween(
            rentalDate,
            expectedReturnDate
        );

        if (numberOfDays <= 0)
        {
            throw runtime_error(
                "Expected return date must be valid and on/after rental date."
            );
        }

        double estimatedCost =
            vehicle->calculateRent(numberOfDays);

        cout << "\n";
        cout << "===================================\n";
        cout << "               RENTAL DETAILS\n";
        cout << "====================================\n";

        cout << "Customer ID : " << customerId << "\n";
        cout << "Vehicle ID: " << vehicleId << "\n";

        cout << "Vehicle : "
             << vehicle->getBrand()
             << " "
             << vehicle->getModel()
             << "\n";

        cout << "Rental Date : " << rentalDate << "\n";
        cout << "Expected Return : "
             << expectedReturnDate << "\n";

        cout << "Number of Days : "
             << numberOfDays << "\n";

        cout << fixed << setprecision(2);

        cout << "Rate per Day : Rs."
             << vehicle->getRentalPerDay()
             << "\n";

        cout << "Estimated Rent : Rs."
             << estimatedCost
             << "\n";

        char confirmation;

        cout << "\nConfirm rental? (Y/N): ";
        cin >> confirmation;

        if (confirmation != 'Y' &&
            confirmation != 'y' &&
            confirmation != 'N' &&
            confirmation != 'n')
        {
            throw runtime_error(
                "Invalid confirmation! Please enter Y or N."
            );
        }

        if (confirmation == 'N' ||
            confirmation == 'n')
        {
            cout << "\nRental Cancelled.\n";
            return;
        }

        cout << "\nEnter Rental ID: ";
        cin >> rentalId;

        double advance = estimatedCost * 0.10;

        cout << "Advance (10%): Rs. "
             << fixed << setprecision(2)
             << advance << "\n";

        if (!handlePayment(advance, rentalDate))
        {
            throw runtime_error(
                "Advance payment failed/cancelled. Rental not created."
            );
        }

        Rental rental(
            rentalId,
            customerId,
            vehicleId,
            rentalDate,
            expectedReturnDate,
            numberOfDays,
            estimatedCost,
            advance
        );

        rentalManager.addRental(rental);

        vehicleManager.setVehicleAvailability(
            vehicleId,
            false
        );

        cout << "\n==================================\n";
        cout << "     VEHICLE RENTED SUCCESSFULLY\n";
        cout << "==================================\n";

        cout << "Advance paid: Rs. "
             << advance << "\n";

        cout << "Remaining amount will be calculated on return.\n";
    }
    catch (const runtime_error& e)
    {
        cout << "\nError: " << e.what() << "\n";
    }
}

void Menu::returnVehicle()
{
    string rentalId;

    try
    {
        cout << "=============================================\n";
        cout << "              RETURN VEHICLE\n";
        cout << "==============================================\n";

        cout << "Enter Rental ID: ";
        cin >> rentalId;

        // =====================================================
        // ENCAPSULATION + POINTER
        // =====================================================
        Rental* rental = rentalManager.findRentalById(rentalId);

        // =====================================================
        // EXCEPTION HANDLING
        // =====================================================
        if (rental == nullptr)
        {
            throw runtime_error(
                "Rental record not found."
            );
        }

        // =====================================================
        // ENCAPSULATION
        // =====================================================
        if (!rental->isActive())
        {
            throw runtime_error(
                "This rental has already been completed."
            );
        }

        // =====================================================
        // POINTER + ENCAPSULATION
        // =====================================================
        Vehicle* vehicle =
            vehicleManager.findVehicleById(
                rental->getVehicleId()
            );

        // =====================================================
        // EXCEPTION HANDLING
        // =====================================================
        if (vehicle == nullptr)
        {
            throw runtime_error(
                "Vehicle not found."
            );
        }
        string returnDate;

        cout << "Enter Return Date (DD-MM-YYYY): ";
        cin >> returnDate;

        int actualDays =
            calculateDaysBetween(
                rental->getRentalDate(),
                returnDate
            );

        // =====================================================
        // EXCEPTION HANDLING
        // =====================================================
        if (actualDays <= 0)
        {
            throw runtime_error(
                "Invalid return date or date is before rental date."
            );
        }

        double finalAmount =
            vehicle->calculateRent(actualDays);

        double due =
            finalAmount - rental->getAdvancePayment();


        if (due < 0.0)
        {
            due = 0.0;
        }

        // =====================================================
        // DISPLAY FINAL BILL
        // =====================================================

        cout << "\n";
        cout << "==========================================\n";
        cout << "            FINAL RENTAL BILL\n";
        cout << "==========================================\n";

        cout << "Rental ID     : "
             << rental->getRentalId()
             << "\n";

        cout << "Customer ID   : "
             << rental->getCustomerId()
             << "\n";

        cout << "Vehicle ID    : "
             << rental->getVehicleId()
             << "\n";

        cout << "Rental Date   : "
             << rental->getRentalDate()
             << "\n";

        cout << "Rate per Day  : Rs."
             << vehicle->getRentalPerDay()
             << "\n";

        Invoice invoice(
            rentalId,
            finalAmount,
            rental->getAdvancePayment(),
            actualDays,
            returnDate
        );

        invoice.displayInvoice();

        char paymentConfirmation;

        cout << "\nProceed with payment? (Y/N): ";
        cin >> paymentConfirmation;

        // =====================================================
        // EXCEPTION HANDLING
        // =====================================================
        if (paymentConfirmation != 'Y' &&
            paymentConfirmation != 'y' &&
            paymentConfirmation != 'N' &&
            paymentConfirmation != 'n')
        {
            throw runtime_error(
                "Invalid confirmation! Please enter Y or N."
            );
        }

        if (paymentConfirmation == 'N' ||
            paymentConfirmation == 'n')
        {
            cout << "\nPayment Cancelled.\n";
            cout << "Vehicle has not been returned completely.\n";
            return;
        }

        // =====================================================
        // RUNTIME POLYMORPHISM
        // =====================================================
        if (!handlePayment(due, returnDate))
        {
            throw runtime_error(
                "Payment failed/cancelled. Rental remains active."
            );
        }
        rental->setReturnDetails(
            returnDate,
            actualDays,
            finalAmount,
            due
        );
        bool success =
            rentalManager.completeRental(rentalId);
        // =====================================================
        // EXCEPTION HANDLING
        // =====================================================
        if (!success)
        {
            throw runtime_error(
                "Unable to complete rental."
            );
        }
        vehicleManager.setVehicleAvailability(
            rental->getVehicleId(),
            true
        );

        cout << "\n";
        cout << "========================================\n";
        cout << "             INVOICE\n";
        cout << "=========================================\n";

        cout << "Rental ID     : "
             << rental->getRentalId()
             << "\n";

        cout << "Customer ID   : "
             << rental->getCustomerId()
             << "\n";

        cout << "Rental Date   : "
             << rental->getRentalDate()
             << "\n";

        cout << "Number of Days: "
             << rental->getActualNumberOfDays()
             << "\n";

        cout << "Expected Return : "
             << rental->getExpectedReturnDate()
             << "\n";

        cout << "Actual Return   : "
             << rental->getActualReturnDate()
             << "\n";

        cout << "Total Rent   : Rs."
             << finalAmount
             << "\n";

        cout << "Advance Paid : Rs."
             << rental->getAdvancePayment()
             << "\n";

        cout << "Balance Paid : Rs."
             << due
             << "\n";

        cout << "Payment Status : PAID\n";

        cout << "Rental Status  : COMPLETED\n";

        cout << "================================================\n";

        cout << "\nVehicle returned successfully\n";
    }

    // =========================================================
    // EXCEPTION HANDLING
    // =========================================================
    catch (const runtime_error& e)
    {
        cout << "\nError: " << e.what() << "\n";
    }
}

//Handling Payment Process
bool Menu::handlePayment(double amount, const string& date)
{
    // No payment required
    if (amount <= 0.0)
    {
        cout << "No balance payment is due.\n";
        return true;
    }

    int choice;

    cout << "\nPayment Method\n";
    cout << "1. Cash\n";
    cout << "2. Card\n";
    cout << "3. UPI\n";
    cout << "Choose: ";
    cin >> choice;

    // Exception handling
    if (cin.fail())
    {
        cin.clear();
        cin.ignore(1000, '\n');
        throw runtime_error(
            "Invalid payment choice! Please enter a number."
        );
    }

    // =========================================
    // CASH PAYMENT
    // =========================================
    if (choice == 1)
    {
        CashPayment cashPayment(amount, date);

        // Polymorphism:
        // Base class pointer points to derived class object
        Payment* payment = &cashPayment;

        payment->processPayment();
        payment->displayPayment();

        return true;
    }

    // =========================================
    // CARD PAYMENT
    // =========================================
    else if (choice == 2)
    {
        string lastFour;

        cout << "Enter last 4 digits of card: ";
        cin >> lastFour;

        if (lastFour.size() != 4)
        {
            throw runtime_error(
                "Card number must contain exactly 4 digits."
            );
        }

        CardPayment cardPayment(amount, date, lastFour);

        // Polymorphism:
        // Base class pointer points to derived class object
        //Runtime Polymorphism
        Payment* payment = &cardPayment;

        payment->processPayment();
        payment->displayPayment();

        return true;
    }

    // =========================================
    // UPI PAYMENT
    // =========================================
    else if (choice == 3)
    {
        string upiId;

        cout << "Enter UPI ID: ";
        cin >> upiId;

        UPIPayment upiPayment(amount, date, upiId);

        // Polymorphism:
        // Base class pointer points to derived class object
        Payment* payment = &upiPayment;

        payment->processPayment();
        payment->displayPayment();

        return true;
    }

    // =========================================
    // INVALID CHOICE
    // =========================================
    else
    {
        throw runtime_error(
            "Invalid payment method! Choose 1, 2, or 3."
        );
    }
}
//Calculating Difference between days
int Menu::calculateDaysBetween(const string& first, const string& second)
{
    int d1, m1, y1, d2, m2, y2;
    char sep1, sep2, sep3, sep4;
    istringstream a(first), b(second);
    if (!(a >> d1 >> sep1 >> m1 >> sep2 >> y1) || !(b >> d2 >> sep3 >> m2 >> sep4 >> y2) ||
        sep1 != '-' || sep2 != '-' || sep3 != '-' || sep4 != '-') return -1;
    tm start = {}, end = {};
    start.tm_mday = d1; start.tm_mon = m1 - 1; start.tm_year = y1 - 1900;
    end.tm_mday = d2; end.tm_mon = m2 - 1; end.tm_year = y2 - 1900;
    time_t t1 = mktime(&start), t2 = mktime(&end);
    if (t1 == -1 || t2 == -1) return -1;
    if (start.tm_mday != d1 || start.tm_mon != m1 - 1 || start.tm_year != y1 - 1900 ||
        end.tm_mday != d2 || end.tm_mon != m2 - 1 || end.tm_year != y2 - 1900) return -1;
    double elapsed = difftime(t2, t1) / (60 * 60 * 24);
    int days = static_cast<int>(elapsed + 0.5);
    return days > 0 ? days : (days == 0 ? 1 : -1);
}