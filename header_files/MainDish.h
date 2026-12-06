// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Alsayeh 20250068
// Sereen Alkaraki 20250293

#pragma once

class MainDish
{
    int spiceLevel; //spice level from 0 to 3
    int preparationTime; //preparation time in minutes

public:
    MainDish(); //default constructor
    MainDish(int spiceLevel_, int preparationTime_); //parameterized constructor with spice level and preparation time

    void setSpiceLevel(int spiceLevel_); //sets spice level if within valid range (0-3)
    void setTime(int preparationTime_); //sets preparation time in minutes

    int getSpiceLevel() const; //returns the spice level
    int getTime() const; //returns the preparation time in minutes

    void displayDish() const; //displays main dish details
};
