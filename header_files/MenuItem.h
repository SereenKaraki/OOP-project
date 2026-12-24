// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include "Money.h"
#include <iostream>
using namespace std;

class MenuItem {
private:
    char ItemName[51]; //extra char for the null char
    char* description; //dynamically allocated description, useful cause the objects may require different amount of memory
    Money price; //
    int itemStock;
    const int itemCode; //item code that starts with 101 and will be updated each time the constructor is called, next item will be 102
    static int nextCode; //the item code is incremented by 1 for each object using a static int
    static int liveCount; //counts the number of active objects

public:
    //constructors
    MenuItem() :itemCode(nextCode++)
    {
        price = Money();
        itemStock = 0;
        ItemName[0] = 0;
        description = new char[1];
        description[0] = 0;
        cout << "[create] MenuItem #" << itemCode << "(Unnamed)"<< endl;
        liveCount++;
    }

    MenuItem(const Money& p, const int item_stock, const char* name, const char* desc) :itemCode(nextCode++)
    {
        price = p;
        itemStock = item_stock;
        liveCount++;

        int i = 0;
        while (name[i] != '\0' && i < 50)
        {
            ItemName[i] = name[i];
            i++;
        }
        ItemName[i] = '\0';


        int j = 0;
        int size = 0;
        while (desc[size] != '\0')
            size++;

        description = new char[size + 1];
        while (j < size)
        {
            description[j] = desc[j];
            j++;
        }
        description[j] = '\0';

        if (item_stock >= 0) {
            itemStock = item_stock;
        }
        else { itemStock = 0; }
        cout << "[create] MenuItem #" << itemCode << "(" << ItemName << ")" << endl;

    }

    MenuItem(const MenuItem& other) : itemCode(nextCode++) {
        int i = 0;
        while (other.ItemName[i] != '\0')
        {
            ItemName[i] = other.ItemName[i];
            i++;
        }

        ItemName[i] = '\0';

        // Copy the description
        int size = 0;

        while (other.description[size] != '\0')
            size++;

        description = new char[size + 1];
        for (int j = 0; j < size; j++)
            description[j] = other.description[j];

        description[size] = '\0';

        // Copy price and stock
        price = other.price;
        itemStock = other.itemStock;
        liveCount++;
        cout << "[create] MenuItem #" << itemCode << "("<<ItemName<<")" << endl;

    }



    virtual ~MenuItem() 
    { //destructor, releases dynamically allocated description and decrements liveCount
        liveCount--;
        cout << "[destroy] MenuItem #" << itemCode << "(" << ItemName << ")" << endl;
        delete[] description;

    }

    //setters
    // return type is MenuItem& to allow chainable setters(by reference)
    MenuItem& setName(const char name[]) {
        int i = 0;
        while (i < 50 && name[i] != 0) {
            ItemName[i] = name[i];
            i++;
        }
        ItemName[i] = 0;
        return *this;
    }

    MenuItem& setDescription(const char* desc)
    {
        delete[] description;
        int size = 0;
        while (desc[size] != '\0')
        {
            size++;
        }

        description = new char[size + 1];

        for (int i = 0; i < size; i++)
        {
            description[i] = desc[i];
        }

        description[size] = '\0';
        return *this;
    }

    MenuItem& setPrice(const Money& price)
    {
        if (price.getFils() >= 0)
            this->price = price;
        else
            cout << "Negative price refused; ";

        return *this;
    }
    MenuItem& setPortions(int portions) {
        if (portions >= 0) {
            itemStock = portions;
        }
        return *this;
    }


    //getters
    const char* getName() const { return ItemName; }
    const char* getDescription() const { return description; }
    const Money& getPrice() const { return price; }
    int getItemStock()const { return itemStock; }
    int getItemCode()const { return itemCode; }

    //static accessors
    static int getNextCode() { return nextCode; }
    static int getLiveCount() { return liveCount; }

    bool addPortions(int amount = 1) {
        if (amount <= 0) {
            return false;
        }
        itemStock += amount;
        return true;
    }
    bool removePortions(int amount = 1) {
        if (amount <= 0 || amount > itemStock) {
            return false;
        }
        itemStock -= amount;
        return true;
    }

    virtual void printDetails() const
    {
        cout << "Item Code: " << itemCode << endl;
        cout << "Name: " << ItemName << endl;
        cout << "Description: " << description << endl;

        cout << "Price: ";
        price.printMoney();

        cout << "Available Portions: " << itemStock << endl;
    }
    virtual Money calcPrice(int quantity) const
    {
        if (quantity <= 0)
            return Money();

        return price.Multiplication(quantity);
    }
};
