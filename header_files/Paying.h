// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293

#ifndef PAYING_H
#define PAYING_H

#include <iostream>
#include "Money.h" 
#include "MenuItem.h"

// Three free non-member functions

bool addTip(Money& bill, int percentage = 0); // Adds a percentage tip to the bill (returns false if percentage < 0)


bool splitBill(const Money& finalT, int numPeople, Money shares[], int maxShare); // Splits finalT equally among numPeople into shares[] giving leftover fils to the first shares (returns false if numPeople<1 or exceeds maxShare)



void printReceipt(const MenuItem& item, int quantity, const Money& lineTotal); // Prints one receipt line with the item's name, quantity, and line total


#endif
