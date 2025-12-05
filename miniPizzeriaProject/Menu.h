#pragma once
#include <iostream>
#include "item.h"

using namespace std;

class Menu
{
private:
	Item** items;
	int const maxItems = 50;
	int numItems;
public:
	Menu();
	void afficherMenu() const;
	int getNumItems() const; 
	Item* getItem(int index);

	void ajouterItem(Item* item);
	void removeItem(int indice);
	~Menu();
};

