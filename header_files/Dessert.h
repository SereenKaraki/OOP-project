// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include <iostream>
#include "MenuItem.h"
#include "Rating.h"
using namespace std;

class Dessert:public Rating,public MenuItem {
private:
    bool HasNuts;
    // relationship is INHERITANCE not composition, so there shouldn't be a rating data member or functions
public:
    Dessert():MenuItem(),Rating(), HasNuts(false){}                     
    Dessert(const Money& p, int stock, const char* name, const char* desc, bool hasNuts)
: MenuItem(p, stock, name, desc), HasNuts(hasNuts) {
    }       
    ~Dessert() {}                                                 
    bool getHasNuts()const { return HasNuts; }
    void setHasNuts(bool HasNuts) { this->HasNuts = HasNuts; }

    // every 3rd portion is free (3 portions cost the price of 2)

    Money calcPrice(const Money& price, int quantity) const {
        if (quantity <= 0) {
            return Money(0, 0);}
        int finalQuantity = quantity - quantity / 3;
            //return getPrice().Multiplication(finalQuantity);
          return MenuItem::calcPrice(finalQuantity);
            
    }
};
