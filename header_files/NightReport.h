// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include "Restaurant.h"
#include <iostream>
using namespace std;

class NightReport {

public:

    // three public member functions

    NightReport() 
    {
        cout << "[create] NightReport" << endl;
    }
    ~NightReport() 
    {
        cout << "[destroy] NightReport" << endl;
    }

    void printReport(const Restaurant& restaurant) const 
    {

        for (const Table& a : restaurant.tables) 
        {
            if (a.wasUsed()) 
                cout << "Table " << a.getTableNumber() << " used: " << a.getTotalGuestsServed() << " guest(s) in paid groups " << endl;
        }
        cout << "Distinct tables used: " << countUsedTables(restaurant) << "| Guests served (paid groups): " << countGuestsServed(restaurant) << endl;
    }
    // Prints the evening report, lists each used table once, and the totals

    int countUsedTables(const Restaurant& restaurant) const 
    {
        int count = 0;
        for (const Table& a : restaurant.tables) 
        {
            if (a.wasUsed()) 
                count++;
        }
        return count;
    }

    // Returns how many tables seated at least one group (counting each table once)

    int countGuestsServed(const Restaurant& restaurant) const 
    {

        int guest = 0;
        for (const Table& a : restaurant.tables) 
            guest += a.getTotalGuestsServed();
        return guest;
    }

    // Returns how many guests finished paying (unpaid groups not counted)

};


