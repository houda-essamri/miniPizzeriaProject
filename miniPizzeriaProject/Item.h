#pragma once
#include <iostream>
using namespace std;

class Item
{
private:
	string name;
	string size;
	float prix;
public:
	Item(string name, string size, float prix);
	virtual void afficher() const;
	float getPrix() const;
	void modifierPrix(float newPrice);
	void modifierName(string newName); 
	void modifierSize(string newSize);
	virtual ~Item() {};
};	

