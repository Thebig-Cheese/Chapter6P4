/*
File Name: Chapter6Ex18.cpp
Developer/Programmer: Chris Maxey
Date: 04/22
Requirements: This program calculates the amount of paint,
labor hours, and total cost for a paint job. It uses modular
functions, validates input, and follows given formulas.
*/

#include <iostream>
using namespace std;

// Constants
const int SQFT_PER_GALLON = 110;
const int HOURS_PER_GALLON = 8;
const double LABOR_RATE = 25.00;

// Function prototypes
int getRooms();
double getPaintPrice();
double getWallSpace(int rooms);
double calcGallons(double totalSqFt);
double calcLaborHours(double gallons);
double calcPaintCost(double gallons, double price);
double calcLaborCost(double hours);
void displayResults(double gallons, double hours, double paintCost, double laborCost);

// Gets number of rooms
int getRooms()
{
    int rooms;
    cout << "Enter number of rooms: ";
    cin >> rooms;

    while (rooms < 1)
    {
        cout << "Invalid. Enter at least 1 room: ";
        cin >> rooms;
    }

    return rooms;
}

// Gets paint price
double getPaintPrice()
{
    double price;
    cout << "Enter price per gallon of paint: ";
    cin >> price;

    while (price < 10.0)
    {
        cout << "Invalid. Must be at least $10. Enter again: ";
        cin >> price;
    }

    return price;
}

// Gets total wall space
double getWallSpace(int rooms)
{
    double total = 0, sqft;

    for (int i = 1; i <= rooms; i++)
    {
        cout << "Enter square feet of wall space for room " << i << ": ";
        cin >> sqft;

        while (sqft < 0)
        {
            cout << "Invalid. Enter non-negative value: ";
            cin >> sqft;
        }

        total += sqft;
    }

    return total;
}

// Calculates gallons needed
double calcGallons(double totalSqFt)
{
    return totalSqFt / SQFT_PER_GALLON;
}

// Calculates labor hours
double calcLaborHours(double gallons)
{
    return gallons * HOURS_PER_GALLON;
}

// Calculates paint cost
double calcPaintCost(double gallons, double price)
{
    return gallons * price;
}

// Calculates labor cost
double calcLaborCost(double hours)
{
    return hours * LABOR_RATE;
}

// Displays results
void displayResults(double gallons, double hours, double paintCost, double laborCost)
{
    cout << "\n--- Paint Job Estimate ---\n";
    cout << "Gallons of paint required: " << gallons << endl;
    cout << "Hours of labor required: " << hours << endl;
    cout << "Cost of paint: $" << paintCost << endl;
    cout << "Labor charges: $" << laborCost << endl;
    cout << "Total cost: $" << (paintCost + laborCost) << endl;
}

int main()
{
    int rooms = getRooms();
    double price = getPaintPrice();
    double totalSqFt = getWallSpace(rooms);

    double gallons = calcGallons(totalSqFt);
    double hours = calcLaborHours(gallons);
    double paintCost = calcPaintCost(gallons, price);
    double laborCost = calcLaborCost(hours);

    displayResults(gallons, hours, paintCost, laborCost);

    return 0;
}

/*
PSEUDOCODE

Start program

Get number of rooms (validate >= 1)
Get paint price (validate >= 10)

Set total square feet = 0

FOR each room
    Get wall space (validate >= 0)
    Add to total

Calculate gallons = total / 110
Calculate labor hours = gallons * 8
Calculate paint cost = gallons * price
Calculate labor cost = hours * 25

Display:
    gallons
    labor hours
    paint cost
    labor cost
    total cost

End program
*/