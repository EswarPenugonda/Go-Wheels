# Go Wheels — Vehicle Rental Management System

A Windows console application for managing a small vehicle rental business. It uses object-oriented C++ classes for cars, trucks, bikes, customers, rentals, payments, and invoices, with text files for local persistence.

## Features

### Vehicle fleet

- Manage cars, trucks, and bikes as separate vehicle types.
- Add and remove vehicles through the admin menu.
- View the full fleet or only vehicles marked available.
- Calculate rental charges from each vehicle's daily rate.

### Customers and rentals

- Register customers and keep their profile details in a local data file.
- Create a rental for a registered customer and an available vehicle.
- Estimate the rental total from the requested dates and collect a 10% advance in the simulated payment flow.
- Return a vehicle using its rental ID, calculate the final amount from the actual rental duration, and issue an invoice.
- View a customer's rentals or the full rental history from the admin menu.

### Admin and payments

- Password-protected admin menu for vehicle, customer, and rental records.
- Demonstrate Cash, Card, and UPI payment classes through a console payment flow.
- Display an invoice with the rental total, advance paid, and remaining amount due.

> Payments are simulated for this project. The application does not connect to a bank, card network, or UPI provider.

## Object-Oriented Programming Concepts

| Concept | Example in this project |
| --- | --- |
| Abstraction | `Vehicle` and `Payment` define common interfaces with pure virtual functions. |
| Inheritance | `Car`, `Truck`, and `Bike` extend `Vehicle`; payment types extend `Payment`. |
| Runtime polymorphism | Vehicle-specific rent, display, and file-save functions are called through base-class pointers. Payment processing uses the `Payment` interface. |
| Encapsulation | Customer, vehicle, rental, and payment classes keep data and operations together and expose accessors or domain methods. |
| Composition and association | `Menu` coordinates the manager classes, while rentals refer to customers and vehicles by ID. |
| Exception handling | Menu input and domain validation report invalid choices and records. |
| File handling | Manager classes load and save pipe-delimited records in `data/`. |

## Technologies

- C++ with the standard library and STL containers
- Object-oriented programming, virtual functions, and runtime polymorphism
- Text-file persistence with C++ streams
- Windows console input through `<conio.h>` for masked admin password entry

## Project Structure

```text
Vehicle_Rental_Management/
├── data/
│   ├── customers.txt       # Customer profiles
│   ├── rentals.txt         # Rental and return records
│   └── vehicles.txt        # Vehicle inventory
├── include/                # Class declarations
│   ├── Bike.h
│   ├── Car.h
│   ├── Truck.h
│   ├── Vehicle.h
│   ├── Customer.h
│   ├── Rental.h
│   ├── payment.h
│   └── ...                 # Managers, invoice, menu, and payment types
├── src/                    # Class implementations
├── main.cpp                # Program entry point
├── .gitignore
└── README.md
```

## Getting Started

### Prerequisites

- Windows
- A C++ compiler with C++14 support and `<conio.h>`, such as a compatible MinGW-w64 toolchain

### Build and run

Open a terminal in the project root so the relative `data/` paths resolve correctly. Compile the sources and run the resulting program:

```powershell
g++ -std=c++14 main.cpp src/Bike.cpp src/Car.cpp src/CardPayment.cpp src/CashPayment.cpp src/Customer.cpp src/CustomerManager.cpp src/Invoice.cpp src/Menu.cpp src/Payment.cpp src/Rental.cpp src/RentalManager.cpp src/Truck.cpp src/UPIPayment.cpp src/Vehicle.cpp src/VehicleManager.cpp -o GoWheels.exe
.\GoWheels.exe
```

The `.exe` is generated locally by the build command and is ignored by Git; compiled binaries are not part of this repository.

## Using the Application

1. Start the program and choose **Customer** or **Admin** from the main menu.
2. Register a customer before creating a rental.
3. View available vehicles, choose one by ID, and enter rental and expected return dates in `DD-MM-YYYY` format.
4. Confirm the rental and choose a simulated payment method for the advance.
5. Return the vehicle with the rental ID to calculate the final bill and complete the rental.
6. Use the admin menu to manage inventory or review customer and rental records.

The demo admin password is hard-coded in `src/Menu.cpp`. Change it before distributing the application beyond a local classroom or demonstration environment.

## Data and Privacy

Records are stored as plain text in `data/customers.txt`, `data/vehicles.txt`, and `data/rentals.txt`. The customer file contains contact fields such as names, phone numbers, email addresses, and addresses. Replace personal records with fictional sample data before publishing this repository publicly.

## Limitations and Future Improvements

- The admin password is hard-coded rather than stored securely.
- Payment classes demonstrate object-oriented design; they do not perform real payment processing.
- Text files are suitable for a small local demonstration but do not provide database transactions or multi-user concurrency control.
- The password input uses `<conio.h>`, so the current console implementation is Windows-oriented.
- Possible next steps include configurable admin credentials, stronger date and input validation, a database-backed store, a graphical interface, and integration with a payment provider.
