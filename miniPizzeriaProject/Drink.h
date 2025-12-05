#pragma once
#include "Item.h"

class Drink : public Item
{
public:
	Drink(string name, string size, float prix);
	~Drink() {};
};

