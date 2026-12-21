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
	int tableNumber;
	int seatCapacity;
	int groupSize;
	int guestsServed;
	int paidgroups;//this variable will count how many groups completed their payment

	static const int orders_num = 50;

	//array of size 50 every slot repreasents a menu item (index = item number) it will store how many times the current table ordered each item 
	int orderQuantity[orders_num];

	bool occupied;
	bool hasBeenUsed;
	bool paid;

public:
	
	//default constructor
	Table()
	{
		 tableNumber = 0;
		 seatCapacity = 0;
		 groupSize = 0;
		 guestsServed = 0;
		 paidgroups = 0;
		 occupied = false;
		 hasBeenUsed = false;
		 paid = false;

		 for (int i = 0; i < orders_num; i++)
			 orderQuantity[i] = 0;
	}

	//parametrized constructor
	Table(int tableNumber_, int seatCapacity_, int groupSize_)
		:Table()
	{
		setTableNumber(tableNumber_);
		setSeatCapacity(seatCapacity_);

		if (groupSize_ > 0 && groupSize_ <= seatCapacity_)
			seatGroup(groupSize_);
	}

	//destructor
	~Table() = default;

	//to set a number for the current table
	void setTableNumber(int number)
	{
		if (number > 0)
			tableNumber = number;
	}

	//to set how many people will sit in the current table
	void setSeatCapacity(int seats)
	{
		if (seats > 0)
			seatCapacity = seats;
	}

	//to return the current table number
	int getTableNumber() const {return tableNumber;}

	//to return how many people could the table fit
	int getSeatCapacity() const { return seatCapacity; }

	//to return how many people in the table
	int getCurrentGroupSize() const { return groupSize; }

	//return the order quantity in the given position
	int getOrderQuantity(int position) const
	{
		if (position < 0 || position >= orders_num)
			return 0;

		return orderQuantity[position];
	}

	//to return how many guests has the waiter served
	int getTotalGuestsServed() const { return guestsServed; }

	int getPaidGroups() const { return paidgroups; }

	//static accessor
	static int getOrders() { return order_num; } 

	//to return if the current table has people in it or not
	bool isOccupied()const { return occupied; }

	//to return if the current table has been used by people or not
	bool wasUsed()const { return hasBeenUsed; }

	//to return if the current table has paid or not
	bool hasPaid()const { return paid; }

	//a function that is responsible for counting how many people will fit the table capacity and returning true if the number fits
	bool seatGroup(int groupSize)
	{
		if (groupSize_ <= 0 || groupSize_ > seatCapacity || occupied)
			return false;

		groupSize = groupSize_;
		occupied = true;
		hasBeenUsed = true;
		paid = false;
		return true;
	}

	//this function will record an order for the current table and how many items it ordered orderquantity[position](goes with resturant class)
	bool addOrder(int position, int quantity)
	{
		if (!occupied || position < 0 || position >= order_num || quantity <= 0)
			return false;

		orderQuantity[position] += quantity;
		return true;
	}

	//everything about the table that has been used will go back to the beginning but it still preserves table history
	void clearAfterPayment()
	{
		if (!occupied)
			return;

		guestServed += groupSize;
		paidGroups++;
		paid = true;

		groupSize = 0;
		occupied = false;

		for (int i = 0; i < orders_num; i++)
			orderQuantity[i] = 0;
	}
};
