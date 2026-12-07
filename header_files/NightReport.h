// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293

#ifndef NIGHTREPORT_H
#define NIGHTREPORT_H

#include "Restaurant.h"

class NightReport {

public:

    // three public member functions
    
    void printReport (const Restaurant& restaurant) const; // Prints the evening report, lists each used table once, and the totals

    int countUsedTables(const Restaurant& restaurant) const; // Returns how many tables seated at least one group (counting each table once)

    int countGuestsServed(const Restaurant& restaurant) const; // Returns how many guests finished paying (unpaid groups not counted)

};

#endif
