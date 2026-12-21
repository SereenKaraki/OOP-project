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
#include "Paying.h"

class Restaurant
{
    friend class NightReport; //grants NightReport read access to private tables without making them public
private:
    Menu menu; //restaurant menu containing items
    static const int tables_num = 20;
    Table tables[tables_num]; //20 physical tables (1-12 4 seats , 13-20 6 seats )
    const int HouseSpecialID; //fixed item code for the evening's house special

public:

    //parameterized constructor setting menu capacity (1-50)
    Restaurant(int menuCapacity, int housespecialID) :menu(menuCapacity), HouseSpecialID(housespecialID)
    {
        for (int i = 0; i < tables_num; i++)
        {
            tables[i].setTableNumber(i + 1);
            if (i < 12)
                tables[i].seatCapacity(4);
            else
                tables[i].seatCapacity(6);
        }
    }

    //copy constructor
    Restaurant(const Restaurant& other) :menu(other.menu), HouseSpecialID(other.housespecialID)
    {
        for (int i = 0; i < tables_num; i++)
        {
            tables[i] = other.tables[i];
        }
    }

    //destructor
    ~Restaurant() = default;

    //returns the house special item code
    int getHouseSpecial()const { return HouseSpecialID; }

    //returns read only reference to the menu
    const Menu& getMenu()const { return menu; }

    //static accessor
    static int getTables() { return tables_num; }

    //adds a menu item, returns false if invalid or menu is full
    bool addMenuItem(MenuItem& object) { return menu.addItem(&object); }

    //calculates total for the table, returns false if invalid
    bool calcBill(int tableNumber, Money& object) const
    {
        if (tableNumber < 1 || tableNumber > tables_num)
            return false;
        const Table& currentTable = tables[tableNumber - 1];
        if (!currentTable.isOccupied())
            return false;

        const Table& currentTable = tables[tableNumber - 1];
        if (!currentTable.isOccupied())
            return false;

        Money total;
        for (int i = 0; i < menu.getCount(); i++)
        {
            int quantity = currentTable.getOrderQuantity(i);
            if (quantity > 0)
            {
                MenuItem* item = menu.getItem(i);
                if (item == nullptr)
                    return false;
                Money lineTotal = item->calcPrice(quantity);
                total = total.Addition(lineTotal);
            }
        }
        object = total;
        return true;
    }

    //prints receipt with tip (default 0) without freeing the table
    bool printBill(int tableNumber, int tip = 0) const
    {
        if (tip < 0)
            return false;

        Money subtotal;
        if (!calcBill(tableNumber, subtotal))
            return false;

        Money finalBill(subtotal);
        if (!addTip(finalBill, tip))
            return false;

        Money tipAmount = finalBill.Subtraction(subtotal);

        const Table& currentTable = tables[tableNumber - 1];
        cout << "===== RECEIPT =====" << endl;
        for (int i = 0; i < menu.getCount(); i++)
        {
            int quantity = currentTable.getOrderQuantity(i);
            if (quantity > 0)
            {
                MenuItem* item = menu.getItem(i);
                if (item != nullptr)
                {
                    Money lineTotal = item->calcPrice(quantity);

                    printReceipt(*item, quantity, lineTotal);
                }
            }
        }
        cout << "Subtotal: ";
        subtotal.printMoney();

        cout << "Tip: ";
        tipAmount.printMoney();

        cout << "Final total: ";
        finalBill.printMoney();

        return true;//if the table remained occupied
    }

    //assigns group to an available suitable table, returns table number or failure
    int coordGroup(int groupSize)
    {
        if (groupSize <= 0)
            return -1;
        for (int i = 0; i < tables_num; i++)
        {
            if (!tables[i].isOccupied() && tables[i].getSeatCapacity() >= groupSize)
            {
                if (tables[i].seatGroup(groupSize))
                    return i + 1;
            }
        }
        return -1;
    }

    //records order and updates stock, returns false if invalid(will not change the values if failed)
    bool coordOrder(int tableNumber, int itemID, int quantity)
    {
        if (tableNumber < 1 || tableNumber > tables_num || quantity <= 0)
            return false;
        Table& currentTable = tables[tableNumber - 1];
        if (!currentTable.isOccupied())
            return false;
        int position = -1;
        //findng item
        for (int i = 0; i < menu.getCount(); i++)
        {
            MenuItem* item = menu.getItem(i);
            if (item != nullptr && item->getItemCode() == itemID)
            {
                position = i;
                break;
            }
        }
        if (position == -1)
            return false;
        MenuItem* selectedItem = menu.getItem(position);
        if (selectedItem == nullptr || selected->getItemStock() < quantity)
            return false;
        //recording order
        if (!currentTable.addOrder(position, quantity))
            return false;
        //updating the stock after successful order
        selectedItem->removePortions(quantity);
        return true;
    }

    //makes the bill, splits among payers and frees table
    bool coordPayment(int tableNumber, int payers, int tip = 0)
    {
        if (tableNumber < 1 || tabeNumber > tables_num || tip < 0 || payers <= 0)
            return false;

        Table& cuurentTable = tables[tableNumber - 1];
        if (!currentTable.isOccupied() || payers > currentTable.getCurrentGroupSize())
            return false;

        Money subtotal;
        if (!calcBill(tableNumber, subtotal))
            return false;

        Money finalBill(subtotal);
        if (!addTip)(finalBill, Tip)
            return false;

        Money tipAmount = finalBill.subtraction(subtotal);
        cout << "=====PAYMENT=====" << endl;

        cout << "Subtotal: ";
        subtotal.printMoney();
        
        cout << "Tip: ";
        tipAmount.printMoney();

        cout << "Final total: ";
        finalBill.printMoney();

        Money shares[6];
        if (!splitBill(finalBill, payers, shares, 6))
            return false;

        cout << "Payers shares: " << endl;

        for (int i = 0; i < payers; i++)
        {
            cout << "Payer " << i + 1 << ": ";
            shares[i].printMoney();
        }

        //release table only after payment
        currentTable.clearAfterPayment();
        cout << "Payment completed successfully " << endl;
        return true;
    }
};
