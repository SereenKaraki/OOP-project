// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once

class Money
{
	int fils;
public:
	Money(int dinars = 0,int fils = 0); //default constructor with fils and dinars default value=0
	Money(const Money& source); //copy constructor
	~Money(); //destructor

	void setFils(int fils _); // fils setter that ensures that the value cannot be negative

	double getDinars()const; //dinar getters, returns fils/100
	int getFils()const; //fils getter,returns fils

	Money Addition(const Money& source)const; //adds the price of the caller object to the called object and returns an object with the new price
	Money Subtraction(const Money& source)const; //subtracts the price of the caller object to the called object and returns an object with the new price ( negative values returned as 0 )
	Money Multiplication(int quantity)const; //multiplies the price of the object by the quantity ordered and returns new price
	int compareTo(const Money& source)const; // return 1 if caller object is greater, return -1 if called object is greater, return 0 if equal

	void printMoney()const; //displays JD to three decimal places 
};
