#pragma once
#include <iostream>
#include "Item.h"

using namespace std;


class Order
{
private:
    static int CountOrder;
	int numOrder;
    Item** item;
    int const maxItem = 20;
    int numItem;
	float PrixTotal;
	string date;
  

public:
    Order();
    float CalculPrixTotal();
    void afficherOrder() ;
    void ajouterItem(Item* item);
    void removeItem(int index);
	int getNumItem() const { return this->numItem; }
    ~Order();
};
