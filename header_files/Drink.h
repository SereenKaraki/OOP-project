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
	char size;
	string temperature;

public:
	Drink(); //default constructor
	Drink(char size,const string temp); //paramterized constructor
	~Drink(); //destructor

	//setters
	void setSize(char size); //to set the size of the drink (small/ regular/ large)
	void setTemp(const string temp); // to set the tempareture of the drink (iced/ hot)

	//getters
	char getSize()const; // to get the size of the drink (small/ regular/ large)
	string getTemperature()const; // to get the tempareture of the drink
	
	Money calcPrice(const Money& price,int amount)const; //to calculate the price of the drink
};


