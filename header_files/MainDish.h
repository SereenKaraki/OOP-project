// Group Members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Alsayeh 20250068
// Sereen Alkaraki 20250293

#pragma once
#include <iostream>
#include <string>
#include "MenuItem.h"
#include "Rating.h"
using namespace std;

class MainDish : public MenuItem, public Rating
{
    int spiceLevel; //spice level from 0 to 3
    int preparationTime; //preparation time in minutes

public:
    MainDish() //default constructor
        : MenuItem(), Rating(), spiceLevel(0), preparationTime(10) {
        cout << "[create] MainDish" << endl; //prints main dish creation message
    }

    MainDish(int spiceLevel_, int preparationTime_) //parameterized constructor with spice level and preparation time
        : MenuItem(), Rating(), spiceLevel(0), preparationTime(10) {
        setSpiceLevel(spiceLevel_);
        setTime(preparationTime_);
        cout << "[create] MainDish" << endl; //prints main dish creation message
    }

    MainDish(string itemName, const Money& itemPrice, int itemPortions, const char* desc,
             int spiceLevel_, int preparationTime_) //full constructor forwarding base item data
        : MenuItem(itemName, itemPrice, itemPortions, desc),
          Rating(),
          spiceLevel(0),
          preparationTime(10) {
        setSpiceLevel(spiceLevel_);
        setTime(preparationTime_);
        cout << "[create] MainDish" << endl; //prints main dish creation message
    }

    ~MainDish() {
        cout << "[destroy] MainDish" << endl; //prints main dish destruction message
    }

    void setSpiceLevel(int spiceLevel_) { //sets spice level if within valid range (0-3)
        if (spiceLevel_ >= 0 && spiceLevel_ <= 3) {
            spiceLevel = spiceLevel_;
        }
    }

    void setTime(int preparationTime_) { //sets preparation time in minutes
        if (preparationTime_ > 0) {
            preparationTime = preparationTime_;
        }
    }

    int getSpiceLevel() const { //returns the spice level
        return spiceLevel;
    }

    int getTime() const { //returns the preparation time in minutes
        return preparationTime;
    }

    void printDetails() const override { //prints shared item details followed by dish details
        MenuItem::printDetails();
        cout << " | spice " << spiceLevel << "/3 | prep " << preparationTime << " min";
    }

    void displayDish() const { //displays main dish details
        printDetails();
        cout << " | ";
        printRatingSummary();
        cout << endl;
    }
};
