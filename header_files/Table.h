// Group Members:
// Name:Layan Seyam          ID: 20250326
// Name:Rania Aldouri        ID: 20251148
// Name:Juman Elsayeh        ID: 20250068
// Name:Sereen Alkaraki      ID: 20250293
// Name:Leen Alkaissi        ID: 20250775
#pragma once

class Table
{
private:
	const int tableNumber;
	const int seatCapacity;
	int groupSize;
	int orderQuantity[50];//array of size 50 every slot repreasents a menu item (index = item number) it will store how many times the current table ordered each item 
	bool isOccupied;
	bool hasBeenUsed;
	int guestsServed;

public:
	Table();
	Table(int tableNumber_, int seatCapacity_,int groupSize_);

	void setTableNumber(int number);//to set a number for the current table
    void setSeatCapacity(int seats);//to set how many people will sit in the current table

	int getTableNumber() const;//to return the current table number
    int getSeatCapacity() const;//to return how many people could the table fit
    int getCurrentGroupSize() const;//to return how many people in the table
    int getTotalGuestsServed() const;//to return how many guests has the waiter served

	bool isOccupied()const;//to return if the current table has people in it or not
	bool wasUsed()const;//to return if the current table has been used by people or not
	bool hasPaid()const;//to return if the current table has paid or not
	bool seatGroup(int groupSize);//a function that is responsible for counting how many people will fit the table capacity and returning true if the number fits
	bool addOrder(int position, int quantity);//this function will record an order for the current table and how many items it ordered orderquantity[position](goes with resturant class)

	void clearAfterPayment();//everything about the table that has been used will go back to the beginning


};
