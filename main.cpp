#include <iostream>

#include "include/Rental.h"
#include "include/RentalManager.h"
#include "include/CustomerManager.h"
#include "include/VehicleManager.h"
#include "include/Menu.h"

using namespace std;

//Creating 
int main()
{
    VehicleManager vehicleManager;
    CustomerManager customerManager;
    RentalManager rentalManager;

    Menu menu(
        vehicleManager,
        customerManager,
        rentalManager
    );

    menu.start();

    return 0;
}

// int main()
// {
//     RentalManager rentalManager;

//     cout << "====================================\n";
//     cout << "    VEHICLE RENTAL MANAGEMENT\n";
//     cout << "====================================\n";

//     // Customer rents a vehicle

//     Rental rental1(
//         "R001",
//         "C001",
//         "V001",
//         "04-10-2026",
//         5,
//         7500
//     );

//     rentalManager.addRental(rental1);

//     // Display all rentals

//     rentalManager.displayAllRentals();

//     // Search rental

//     cout << "\nSearching for R001...\n";

//     Rental* rental =
//         rentalManager.findRentalById("R001");

//     if (rental != nullptr)
//     {
//         cout << "Rental found!\n";
//         rental->displayDetails();
//     }
//     else
//     {
//         cout << "Rental not found.\n";
//     }

//     // Complete rental

//     cout << "\nCompleting rental R001...\n";

//     if (rentalManager.completeRental("R001"))
//     {
//         cout << "Rental completed successfully.\n";
//     }
//     else
//     {
//         cout << "Unable to complete rental.\n";
//     }

//     // Display again

//     rentalManager.displayAllRentals();

//     return 0;
// }