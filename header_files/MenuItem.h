// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include "Money.h"

class MenuItem {
private:
    char ItemName[51]; //extra char for the null char
    char *description; //dynamically allocated description, useful cause the objects may require different amount of memory
    Money price; //
    int itemStock;
    const int itemCode; //item code that starts with 101 and will be updated each time the constructor is called, next item will be 102
    static int nextCode; //the item code is incremented by 1 for each object using a static int
    static int liveCount; //counts the number of active objects

public:
    //constructors
    MenuItem();
    MenuItem(const Money& p, const int item_stock, const char* name, const char* description= "");

    MenuItem(const MenuItem& other); //copy constructor (creates a deep copy for description)
    ~MenuItem(); //destructor

    //setters
    MenuItem& setName(const char name[]); 
    MenuItem& setDescription(const char* desc);
    MenuItem& setPrice(const Money& p);
    MenuItem& setPortions(int portions);
    
    //getters
    const char* getName() const; //read only pointer. the const before stops users from modifying the values through the pointer
    const char* getDescription() const; //read only pointer
    const Money& getPrice() const;
    int getItemStock()const;
    int getItemCode()const;
    

    static int getNextCode();
    static int getLiveCount();

    bool addPortions(int amount=1); // returns false if amount is invalid and doesnt modify stock
};
