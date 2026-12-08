//Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Alsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include <string>
using namespace std;

class Drink 
{
	char size; // small / regular / large
	string temperature; // iced / hot

public:
	Drink(); //default constructor
	Drink(char size,const string temp); //paramterized constructor
	~Drink(); //destructor

	//setters
	void setSize(char size); //setsthe size of the drink (small / regular / large)
	void setTemp(const string temp); //sets the tempareture of the drink (iced / hot)

	//getters
	char getSize()const; //returns the size of the drink (small / regular / large)
	string getTemperature()const; // returns the tempareture of the drink (iced / hot)
	
	Money calcPrice(const Money& price,int amount)const; // calculates the price of a given quantity
};


