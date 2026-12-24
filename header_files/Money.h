// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include <iostream>
using namespace std;

class Money
{
	int fils;
public:
	Money(int dinars = 0, int fils_ = 0)
	{
		this->fils = dinars * 1000 + fils_;
		
	}

	Money(const Money& source)
	{
		fils = source.fils;
	}

	void setFils(int fils_)
	{
		if (fils_ >= 0) fils = fils_;
		else cout << "Invalid fils amount!" << endl;
	}

	int getDinars()const
	{
		return fils / 1000;
	}
	int getFils()const
	{
		return fils;
	}

	Money Addition(const Money& source)const
	{
		return Money(0, source.fils + fils);
	}
	Money Subtraction(const Money& source)const
	{
		return Money(0, fils - source.fils);
	}
	Money Multiplication(int number)const
	{
		return Money(0, number * fils);
	}
	Money Division(int number)const
	{
		if (number != 0)
			return Money(0, fils / number);
		else
		{
			cout << "Error!" << endl;
			return Money();
		}
	}
	int compareTo(const Money& source)const
	{
		if (fils > source.fils) return 1;
		else if (fils < source.fils) return -1;
		else return 0;
	}

	void printMoney()const
	{
		cout << fils / 1000 << ".";

		int remainder = fils % 1000;
		if (remainder < 0)
			remainder = -remainder;

		if (remainder < 100)
			cout << "0";
		if (remainder < 10)
			cout << "0";
		cout << remainder << " JD";
	}
};

