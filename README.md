# C++ Car Inventory Console Printer

## Description
A small C++ console app that models car records and prints an in-memory inventory list. It demonstrates clean class design and basic collection handling for simple dealership-style data entry and display.

## Features
- Represents a car with make, model, category, and age fields
- Stores cars in an in-memory inventory collection
- Prints a numbered, human-readable inventory list to the console
- Uses separate header and source files for the data model

## Technical Concepts Used
- Classes and encapsulation
- Constructors and member initialization
- Header and implementation separation
- `std::vector` for dynamic collections
- `const` correctness and reference returns
- Standard library strings and console I/O

## How It Works
The `Car` class encapsulates the fields for a single car and exposes simple getters and setters. The `Inventory` class owns a `std::vector<Car>` and provides methods to add cars and print the current list. The program seeds the inventory with sample cars, then outputs a formatted, numbered inventory view.
