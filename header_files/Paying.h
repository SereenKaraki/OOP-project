#pragma once

#include <iostream>
#include "Money.h"

class MenuItem;

bool addTip(Money& bill, int percentage = 0);

bool splitBill(const Money& final, int numPeople, Money shares[], int max);


void printReceipt(const MenuItem& item, int quantity, const Money& lineTotal);
