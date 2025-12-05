#include "Menu.h"

Menu::Menu()
{
	this->numItems = 0;
	this->items = new Item * [this->maxItems];
	for (int i = 0; i < this->maxItems; i++)
	{
		this->items[i] = nullptr;
	}
}

void Menu::afficherMenu() const
{
	
	for (int i = 0; i < this->numItems; i++)
	{
		cout << i + 1 << " ) ";
		this->items[i]->afficher();
	}
}

int Menu::getNumItems() const
{
	return this->numItems;
}


Item* Menu::getItem(int indice) 
{
	if (indice < 0 || indice >= numItems)
		return nullptr;
	return items[indice];
}

void Menu::ajouterItem(Item* item)
{
	if (this->numItems < this->maxItems)
	{
		this->items[this->numItems] = item;
		this->numItems++;
	}
	else
	{
		cout << "Hors limite !" << endl;
	}
}

void Menu::removeItem(int index)
{
	if (index < 1 || index >= this->numItems + 1)
	{
		cout << "Donner un indice convenable!" << endl;
	}
	else
	{
		for (int i = index - 1; i < this->numItems - 1; i++)
		{
			this->items[i] = this->items[i + 1];
		}
		this->items[this->numItems - 1] = nullptr;
		this->numItems--;
	}
}

Menu::~Menu()
{
	delete[] this->items;
}
