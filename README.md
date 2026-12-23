# Go Wheels — Vehicle Rental Management System

A Windows console-based C++ student project that demonstrates object-oriented programming through a vehicle rental workflow. It models cars, trucks, bikes, customers, rentals, payments, and invoices, with text files for local persistence.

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

Open **Git Bash** in the project root so the relative `data/` paths resolve correctly. Compile and run the program with one command:

```bash
g++ -std=c++14 -I. main.cpp src/*.cpp -o GoWheels.exe && ./GoWheels.exe
```

The command parts mean:

| Part | What it does |
| --- | --- |
| `g++ -std=c++14` | Runs the C++ compiler using the C++14 standard. |
| `-I.` | Adds the project root to the header search path, so includes such as `include/Customer.h` are found when compiling files under `src/`. |
| `main.cpp src/*.cpp` | Compiles the program entry point and every C++ implementation file in `src/`. Keep the `*` unescaped so Git Bash expands it to the source files. |
| `-o GoWheels.exe` | Names the compiled program `GoWheels.exe`. |
| `&& ./GoWheels.exe` | Runs the program only when compilation succeeds. `./` runs a program from the current folder in Git Bash. |

Run the command from the project root. If the compiler reports that an `include/...` header cannot be found, check that `-I.` is present and that the terminal is in the project root. The generated `.exe` is ignored by Git and is not stored in the repository.

## Using the Application

1. Start the program and choose **Customer** or **Admin** from the main menu.
2. Register a customer before creating a rental.
3. View available vehicles, choose one by ID, and enter rental and expected return dates in `DD-MM-YYYY` format.
4. Confirm the rental and choose a simulated payment method for the advance.
5. Return the vehicle with the rental ID to calculate the final bill and complete the rental.
6. Use the admin menu to manage inventory or review customer and rental records.

The admin password for this student project is `OOPS!`. Choose **Admin** from the main menu and enter the password when prompted; the characters are masked while you type.

## Data and Privacy

Records are stored as plain text in `data/customers.txt`, `data/vehicles.txt`, and `data/rentals.txt`. The customer file contains contact fields such as names, phone numbers, email addresses, and addresses. Replace personal records with fictional sample data before publishing this repository publicly.

## Limitations and Future Improvements

- The admin password (`OOPS!`) is hard-coded for this classroom demonstration.
- Payment classes demonstrate object-oriented design; they do not perform real payment processing.
- Text files are suitable for a small local demonstration but do not provide database transactions or multi-user concurrency control.
- The password input uses `<conio.h>`, so the current console implementation is Windows-oriented.
- Possible next steps include configurable admin credentials, stronger date and input validation, a database-backed store, a graphical interface, and integration with a payment provider.

## Contributors

This student project was developed with contributions from a team of three members.
