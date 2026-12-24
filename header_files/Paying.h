//Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Alsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include <iostream>
#include "Money.h"
#include "MenuItem.h"

//3 free non member functions
//adds a percentage tip to the bill, returns false if percentage is negative(rounds down to whole fils)
bool addTip(Money& bill, int percentage = 0)
{
	if (percentage < 0 || bill.getFils() < 0)
		return false;

	int tip = (bill.getFils() * percentage) / 100;
	bill = Money(0, bill.getFils() + tip);
	return true;
}

//splits final bill equally among number of people into shares[] gives leftover fils to the first shares(returns false if numPeople < 1 or exceeds maxShare)
bool splitBill(const Money & final, int numPeople, Money shares[], int maxShare)
{
	if (numPeople <= 0 || numPeople > maxShare || shares == nullptr || final.getFils() < 0)
		return false;

	int total = final.getFils();
	int each = total / numPeople;
	int remainder = total % numPeople;

	for (int i = 0; i < numPeople; i++)
	{
		int amount = each;
		if (i < remainder)
			amount++;
		shares[i] = Money(0, amount);
	}
	return true;
}

//prints one receipt line with the item's name, quantity, and line total
void printReceipt(const MenuItem& item, int quantity, const Money& lineTotal)
{
	if (quantity <= 0)
		cout << "Invalid!!" << endl;

	cout << quantity << " x " << item.getName() << " = ";
	lineTotal.printMoney();
	cout << endl;
}
