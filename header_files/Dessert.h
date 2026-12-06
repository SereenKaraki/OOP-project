// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293

#pragma once
#include "Money.h"

class Dessert {
private:
    bool HasNuts;
    //relationship is INHERITANCE not composition, so there shouldnt be a rating data member or functions
public:
    Dessert();//default constructor
    Dessert(bool hasNuts=true); //paramterized constructor
    ~Dessert(); //destructor

    //getters
    bool getHasNuts() const;
    
    //setters
    void setHasNuts(bool HasNuts);
    void setDessertRating(int r);

    Money calcPrice(const Money& price, int quantity)const; //price a given quantity (item price * quantity)
};
