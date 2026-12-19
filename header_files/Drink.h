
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

using namespace std;
class Drink {
	char size; // small or regular or large
	string temperature; // iced or hot

public:
	Drink() { //default constructor
		size = 's';
		temperature = "hot";
	}
	Drink(char size, const string temp) { //paramterized constructor
		this->size = 's';
		temperature = "hot";
		setSize(size);
		setTemp(temp);
	}
	~Drink(); //destructor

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
	Money calcPrice(const Money& price, int amount)const {
	
	}


		//price a given quantity (item price * quantity)
		//phase 2 requires to add an additional 0.5 charge for large drinks
	};

	
