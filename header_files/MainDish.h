// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Alsayeh 20250068
// Sereen Alkaraki 20250293

#pragma once
#include <string>
using namespace std;

class MainDish {
private:
    int spiceLevel;
    int preparationTime;

public:
    MainDish();
    MainDish(int spiceLevel_,int preparationTime_);

    void setSpiceLevel(int spiceLevel_);
    void setTime(int preparationTime_);

    int getSpiceLevel()const;
    int getTime()const;

    void displayDish() const;
};
