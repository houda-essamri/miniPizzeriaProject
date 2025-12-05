#pragma once
#include "User.h"
#include "Menu.h"

class Admine : public User
{
private:
	static int CountAdmin;
	int code;
	Menu* menu;
	int numAdmin;
public:
	Admine(string name, string pass, Menu* menu, int code);
	void afficher() const override;
	bool authentifier(string name, string password, int code) ;
	void ajouterItemDsMenu();
	void afficherNumAdmin() const;
	void removeItemDsMenu(int index);
	void modifierPrix(int index, float newPrix);
	void modifierNom(int index, string newName);
	void modifierTaille(int index, string newSize);
	~Admine();
};

