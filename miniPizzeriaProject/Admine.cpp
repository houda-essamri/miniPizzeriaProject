#include "Admine.h"

int Admine::CountAdmin = 0;

Admine::Admine(string name, string pass, Menu* menu, int code) : User(name, pass), menu(menu), code(code)
{
	CountAdmin++;
	this->numAdmin = CountAdmin;
}

void Admine::afficher() const
{
	User::afficher();
}

bool Admine::authentifier(string name, string password, int code)
{
	if (name == this->name && password == this->password && code == this->code)
	{
		return true;
	}
	return false;
}

void Admine::ajouterItemDsMenu()
{
	cout << "Item ajoute au menu: " << endl;
	string name;
	string size;
	float prix;
	cout << "Nom: ";
	cin >> name;
	cout << "Size: ";
	cin >> size;
	cout << "Prix: ";
	cin >> prix;
	Item* item = new Item(name, size, prix);
	this->menu->ajouterItem(item);
	cout << "Ajout avec succes " << endl;
}

void Admine::afficherNumAdmin() const
{
	cout << "Num Admin : " << this->numAdmin << endl;
}

void Admine::removeItemDsMenu(int index)
{
	this->menu->removeItem(index);
	cout << "Suppression avec succes " << endl;
}



void Admine::modifierPrix(int index, float newPrix)
{
	Item* i = menu->getItem(index - 1);
	if (i != nullptr) {
		i->modifierPrix(newPrix);
		cout << "Prix modifie avec succes" << endl;
	}
	
}

void Admine::modifierNom(int index, string newName)
{
	Item* i = menu->getItem(index - 1);
	if (i != nullptr) {
		i->modifierName(newName);
		cout << "Nom modifie avec succes" << endl;
	}

}

void Admine::modifierTaille(int index, string newSize)
{
	Item* i = menu->getItem(index - 1);
	if (i != nullptr) {
		i->modifierSize(newSize);
		cout << "Taille modifie avec succes" << endl;
	}
	
}

Admine::~Admine()
{
	CountAdmin--;
}
