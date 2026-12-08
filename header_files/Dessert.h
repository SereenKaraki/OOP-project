// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293

#pragma once

class Dessert {
private:
    bool HasNuts;
    //relationship is INHERITANCE not composition, so there shouldnt be a rating data member or functions
public:
    Dessert();//default constructor
    Dessert(bool hasNuts=true); //paramterized constructor
    ~Dessert(); //destructor

    //getters
    bool getHasNuts() const; // returns true or false if the dessert contains nuts
    
    //setters
    void setHasNuts(bool HasNuts); // sets whether the desseret contains nuts

    Money calcPrice(const Money& price, int quantity)const; //calculates the price a given quantity (item price * quantity)
};
