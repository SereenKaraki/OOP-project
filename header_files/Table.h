
//Table.h
#pragma once

// Group Members:
// Name:Layan Seyam          ID: 20250326
// Name:Rania Aldouri        ID: 20251148
// Name:Juman Elsayeh        ID: 20250068
// Name:Sereen Alkaraki      ID: 20250293
// Name:Leen Alkaissi        ID: 20250775

class Table
{
private:
	const int tableNumber;
	const int seatCapacity;
	int groupSize;
	int orderQuantity[50];
	bool isOccupied;
	bool hasBeenUsed;
	int guestsServed;

public:
	Table();
	Table(int tableNumber_, int seatCapacity_,int groupSize_);

	void setTableNumber(int number);
    void setSeatCapacity(int seats);

	int getTableNumber() const;
    int getSeatCapacity() const;
    int getCurrentGroupSize() const;
    int getTotalGuestsServed() const;

	bool isOccupied()const;
	bool wasUsed()const;
	bool hasPaid()const;
	bool seatGroup(int groupSize);
	bool addOrder(int position, int quantity);

	void clearAfterPayment();


};
