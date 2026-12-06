// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Alsayeh 20250068
// Sereen Alkaraki 20250293

#pragma once
#include <string>
using namespace std;

class Waiter {
private:
    const int waiterId; //unchanging waiter staff number
    string name; //waiter's name

public:
    Waiter(int id, string waiterName); //constructor initializing constant waiter ID and name

    void setName(string waiterName); //updates the waiter's name

    int getWaiterId() const; //returns the constant waiter ID
    string getName() const; //returns the waiter's name

    void printWaiterInfo() const; //prints waiter information
};
