#pragma once
#include <Menu.h>
#include <Table.h>

class Restaurant
{
	friend class NightReport;
	Menu menu;
	Table tables[20];
	const int HouseSpecialID

public:

    Restaurant();
    Restaurant(int menuCapacity);
    Restaurant(const Restaurant& other);
    ~Restaurant();

    int getHouseSpecial()const;
    Menu& getMenu()const;


    int coordGroup(int groupSize);
    bool addMenuItem(MenuItem& object);

    bool coordOrder(int tableNumber, int itemID, int quantity);
    bool calcBill(int tableNumber, Money& object) const;
    bool coordPayment(int tableNumber, int payers,int tipPercentage);

};