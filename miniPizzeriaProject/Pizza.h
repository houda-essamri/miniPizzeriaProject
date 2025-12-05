#pragma once
#include "Item.h"

class Pizza : public Item
{
public:
	Pizza(string name, string size, float prix);
	~Pizza() {};
};


