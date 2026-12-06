#pragma once
#include "Resturant.h"

class NightReport {

public:


    void printReport (const Restaurant& restaurant) const;

    int countUsedTables(const Restaurant& restaurant) const;

    int countGuestsServed(const Restaurant& restaurant) const;
};

