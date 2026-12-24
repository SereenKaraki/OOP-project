// Group Members:
// Name:Layan Seyam          ID: 20250326
// Name:Rania Aldouri        ID: 20251148
// Name:Juman Elsayeh        ID: 20250068
// Name:Sereen Alkaraki      ID: 20250293
// Name:Leen Alkaissi        ID: 20250775
#pragma once
#include "MenuItem.h"

class Menu
{

	MenuItem** items;//a dynamic array of pointers each element in the array will point to one menuitem in the menu
	//it points to the pointer array
	static const int max_capacity = 50;//this variable is responsible for how many items should be in the menu
	int capacity;//this variable is responsible for how many items should be in the menu
	int count;//this variable will count how many items are stored in the menu currently
public:
	Menu(int capacity_)
	{
		if (capacity_ >= 1 && capacity_ <= max_capacity)
			capacity = capacity_;
		else
			capacity = max_capacity;

		items = new MenuItem * [capacity];
		count = 0;

		cout << "[create] Menu (capacity " << capacity << ")" << endl;
	}

	Menu(const Menu& other)//CC that makes a deep copy of the menu 
	{
		capacity = other.capacity;
		count = other.count;

		items = new MenuItem * [capacity]; //new pointer array
		for (int i = 0; i < count; i++)
			items[i] = other.items[i];
		cout << "[create] Menu (copy)" << endl;

	}
	~Menu() //deletes the pointer array
	{
		delete[]items;
		cout << "[destroy] Menu (pointer array only)" << endl;
	}

	bool addItem(MenuItem* item)//adds an item to the menu and checks if the menu is full or the item is null
	{
		if (count >= capacity || item == nullptr)
			return false;

		for (int i = 0; i < count; i++)
		{
			if (items[i]->getItemCode() == item->getItemCode())
				return false;
		}

		items[count] = item;
		count++;
		return true;

	}
	MenuItem* getItem(int position)const//this function will return the place of the current item or it will return nullptr if the place is wrong
	{
		return items[position];
	}

	int getCount()const//returns how many items are currently in the menu
	{
		return count;
	}
	int getCapacity()const//returns how many items could the menu hold
	{
		return capacity;
	}
	static int getMaxCapacity() //static accessor
	{
		return max_capacity;
	}

	Money calcPortVal() const
	{
		Money total = 0;

		for (int i = 0; i < count; i++)
		{
			Money itemValue = items[i]->getPrice().Multiplication(items[i]->getItemStock());
			total = total.Addition(itemValue);
		}

		return total;
	}

	void printMenu() const
	{
		for (int i = 0; i < count; i++)
		{
			cout << "  " << i + 1 << ". #" << items[i]->getItemCode() << " " << items[i]->getName() << " | ";
			items[i]->getPrice().printMoney();
			cout << " base | stock " << items[i]->getItemStock() << " | " << items[i]->getDescription() << endl;
		}

		cout << "Stock value at base prices: ";
		calcPortVal().printMoney();
		cout << endl;
	}
};
