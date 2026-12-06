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
	void setSize(char size);
	void setTemp(const string temp);

	//getters
	char getSize()const;
	string getTemperature()const;
	
	Money calcPrice(const Money& price,int amount)const; //price a given quantity
};


