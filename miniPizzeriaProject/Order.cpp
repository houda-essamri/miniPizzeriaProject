#include "Order.h"

int Order::CountOrder = 0;

Order::Order()
{

	this->numItem = 0;
	CountOrder++;
	this->numOrder = CountOrder;
	this->PrixTotal = 0;
	this->item = new Item * [this->maxItem];
	for (int i = 0; i < this->maxItem; i++)
	{
		this->item[i] = nullptr;
	}

}

float Order::CalculPrixTotal()
{
	this->PrixTotal = 0;

	for (int i = 0; i < this->numItem; i++)
	{
		this->PrixTotal += this->item[i]->getPrix();
	}
	return this->PrixTotal;
}


void Order::afficherOrder() 
{
	cout << "Num Commande: " << this->numOrder << endl;
	for (int i = 0; i < this->numItem; i++)
	{
		cout << i + 1 << " ) ";
		this->item[i]->afficher();
	}
	cout << "  Total Price: " << this->CalculPrixTotal() << " DH" << endl;
}





void Order::ajouterItem(Item* item)
{
	if (this->numItem < this->maxItem)
	{
		this->item[this->numItem] = item;
		this->numItem++;
	}
	else
	{
		cout << "Hors limite !" << endl;
	}
}


void Order::removeItem(int index)
{
	if (index < 1 || index > this->numItem + 1)
	{
		cout << "Donner un indice convenable!" << endl;
	}
	else
	{
		for (int i = index - 1; i < this->numItem - 1; i++)
		{
			this->item[i] = this->item[i + 1];
		}
		this->numItem--;
	}
}


Order::~Order()
{
	delete[] this->item;
	CountOrder--;
}
