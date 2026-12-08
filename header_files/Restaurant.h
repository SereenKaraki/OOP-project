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
    friend class NightReport; //grants NightReport read access to private tables without making them public
    Menu menu; //restaurant menu containing items
    Table tables[20]; //20 physical tables (1-12 4 seats , 13-20 6 seats )
    const int HouseSpecialID; //fixed item code for the evening's house special

public:

    Restaurant(); //default constructor 
    Restaurant(int menuCapacity); //parameterized constructor setting menu capacity (1-50)
    Restaurant(const Restaurant& other); //copy constructor
    ~Restaurant(); //destructor

    int getHouseSpecial()const; //returns the house special item code
    const Menu& getMenu()const; //returns read-only reference to the menu


    bool addMenuItem(MenuItem& object); //adds a menu item, returns false if invalid or menu is full

    bool calcBill(int tableNumber, Money& object) const; //calculates subtotal for the table, returns false if invalid
    bool printBill(int tableNumber, int tip = 0) const; //prints receipt with optional tip (default 0) without freeing the table

    int coordGroup(int groupSize); //assigns group to an available suitable table, returns table number or failure
    bool coordOrder(int tableNumber, int itemID, int quantity); //records order and deducts stock, returns false if invalid
    bool coordPayment(int tableNumber, int payers, int tip = 0); //settles bill, splits among payers if needed, and frees table

};
