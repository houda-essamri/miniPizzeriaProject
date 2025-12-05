#include "Item.h"


Item::Item(string name, string size, float prix) : name(name), size(size), prix(prix)
{
}

void Item::afficher() const
{
	cout << this->name << "  (" << this->size << ")__________________ " << this->prix << "DH" << endl;
}

float Item::getPrix() const
{
	return this->prix;
}


void Item::modifierPrix(float newPrice)
{
	this->prix = newPrice;
}

void Item::modifierName(string newName)
{
	this->name = newName;
}

void Item::modifierSize(string newSize)
{
	this->size = newSize;
}

