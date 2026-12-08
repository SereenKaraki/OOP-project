//Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Alsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include "Menu.h"
#include "Table.h"
#include "Money.h"

class Restaurant
{
	friend class NightReport;
	Menu menu;
	Table tables[20];
	const int HouseSpecialID;

public:

    Restaurant();
    Restaurant(int menuCapacity);
    Restaurant(const Restaurant& other);
    ~Restaurant();

    int getHouseSpecial()const;
    const Menu& getMenu()const;

	
    bool addMenuItem(MenuItem& object);

    bool calcBill(int tableNumber, Money& object) const;
    bool printBill(int tableNumber, int tip = 0) const;

	int coordGroup(int groupSize);
	bool coordOrder(int tableNumber, int itemID, int quantity);
    bool coordPayment(int tableNumber, int payers, int tip = 0);


};
