// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293

#ifndef PAYING_H
#define PAYING_H

#include <iostream>
#include "Money.h" // Money is a known type in these declarations.
#include "MenuItem.h"

bool addTip(Money& bill, int percentage = 0);

bool splitBill(const Money& finalT, int numPeople, Money shares[], int max);


void printReceipt(const MenuItem& item, int quantity, const Money& lineTotal);

#endif
