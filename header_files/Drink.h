//Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Alsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include <string>
#include <iostream>
#include "Money.h"
#include "MenuItem.h"

using namespace std;
class Drink : public MenuItem {
	char size; // small or regular or large
	string temperature; // iced or hot

public:
	Drink() { //default constructor
		size = 's';
		temperature = "hot";
		cout << "[create] Drink" << endl;
	}

	Drink(const Money& price, int stock, const char* name,
		const char* desc, char size_, const string temp_) : MenuItem(price, stock, name, desc)
	{
		size = 's';
		temperature = "hot";
		setSize(size_);
		setTemp(temp_);
		cout << "[create] Drink" << endl;
	}

	virtual ~Drink()
	{
		cout << "[destroy] Drink" << endl;
	}

	//setters
	void setSize(char size) { //setsthe size of the drink (small / regular / large)
		if (size == 's' || size == 'r' || size == 'l') {
			this->size = size;
		}
		else {
			cout << "Invalid size, Use 's'/ 'r' / 'l'." << endl;
		}
	}

	void setTemp(const string temp) { //sets the tempareture of the drink (iced / hot)
		if (temp == "hot" || temp == "iced") {
			temperature = temp;
		}
		else {
			cout << "Invalid temperature, use \"hot\" or \"iced\"." << endl;
		}
	}

	//getters
	char getSize()const { //returns the size of the drink (small / regular / large)
		return size;
	}
	string getTemp()const { // returns the tempareture of the drink (iced / hot)
		return temperature;
	}

	Money calcPrice(int quantity) const
	{
		if (quantity <= 0)
			return Money();

		Money total = MenuItem::calcPrice(quantity);

		if (size == 'l')
		{
			Money extra(0, 500);
			total = total.Addition(extra.Multiplication(quantity));
			cout << "+";
			extra.printMoney();
			cout << "=";
		}

		return total;
	}

	void printDetails() const
	{
		MenuItem::printDetails();
		cout << " | " << (size == 'l' ? "large" : (size == 'r' ? "regular" : "small"))
			<< ", " << temperature << endl;
	}

};

