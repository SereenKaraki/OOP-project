// Group Members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Alsayeh 20250068
// Sereen Alkaraki 20250293

#pragma once
#include <iostream>
#include <string>
#include "Rating.h"
using namespace std;

class Waiter : public Rating {
private:
    const int waiterId; // unchanging waiter staff number
    string name;        // waiter's name

public:
    Waiter(int id = 0, string waiterName = "")
        : Rating(), waiterId(id), name(waiterName) {
        cout << "[create] Waiter #" << waiterId << endl;
    }

    ~Waiter() {
        cout << "[destroy] Waiter #" << waiterId << endl;
    }

    void setName(string waiterName) {
        name = waiterName;
    }

    int getWaiterId() const {
        return waiterId;
    }

    string getName() const {
        return name;
    }

    void printWaiterInfo() const {
        cout << "Waiter #" << waiterId;
        if (!name.empty()) {
            cout << " (" << name << ")";
        }
        cout << " | ";
        printRatingSummary();
        cout << endl;
    }
};
