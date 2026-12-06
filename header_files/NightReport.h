// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include "Resturant.h"

class NightReport {

public:


    void printReport (const Restaurant& restaurant) const;

    int countUsedTables(const Restaurant& restaurant) const;

    int countGuestsServed(const Restaurant& restaurant) const;
};

