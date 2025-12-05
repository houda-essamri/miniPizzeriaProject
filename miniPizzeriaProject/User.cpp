#include "User.h"

User::User(string name, string pass) : name(name), password(pass)
{
}

void User::afficher() const
{
	cout << "Nom: " << this->name << endl;
}
