// Group Members:
// Name:Layan Seyam          ID: 20250326
// Name:Rania Aldouri        ID: 20251148
// Name:Juman Elsayeh        ID: 20250068
// Name:Sereen Alkaraki      ID: 20250293
// Name:Leen Alkaissi        ID: 20250775
#pragma once
#include "MenuItem"

class Menu{//this class is working with menuitem by managing the menu including storing the menu items and organizing them
private:
	MenuItem** items;//a dynamic array of pointers each element in the array will point to one menuitem in the menu
	int capacity;//this variable is responsible for how many items should be in the menu
	int count;//this variable will count how many items are stored in the menu currently
public:
	Menu();
	Menu(int capacity);
	Menu(const Menu& other);//CC that makes a copy of the menu 
	~Menu();

	bool addItem(MenuItem* item);//adds an item to the menu and checks if the menu is full or the item is null
	MenuItem* getItem(int position) const;//this function will return the place of the current item or it will return nullptr if the place is wrong

	void setCapacity(int capacity);//setting how many items can the menu hold
	void setCount(int count_);//setting the current number of items in menu

	int getCount()const;//returns how many items are currently in the menu
	int getCapacity()const;//returns how many items could the menu hold
};


