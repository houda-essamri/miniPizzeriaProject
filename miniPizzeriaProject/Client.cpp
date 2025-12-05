#include "Client.h"

int Client::CountClient = 0;

Client::Client(string name, string pass, string addresse, string num) : User(name, pass), adresse(addresse), numTelephone(num)
{
	CountClient++;
	this->numClient = CountClient;
	this->numCommande = 0;
	this->commandes = new Order * [200];
}

void Client::afficher() const
{
	User::afficher();
	cout << "Adresse: " << this->adresse << endl;
	cout << "Num Telephone: " << this->numTelephone << endl;
	cout << "Nombre de Commande: " << this->numCommande << endl;
}

bool Client::authentifier(string name, string password)
{
	if (name == this->name && password == this->password)
	{
		return true;
	}
	return false;
}

void Client::ajouterCommande(Order* commande)
{
	if (this->numCommande < 200)
	{
		this->commandes[this->numCommande] = commande;
		this->numCommande++;
	}
	else
	{
		cout << "Hors limite !" << endl;
	}
}



void Client::afficherCommandes() const
{
	for (int i = 0; i < this->numCommande; i++)
	{
		this->commandes[i]->afficherOrder();
		cout << "------------------------" << endl;
	}
}


void Client::afficherComIndice(int indice) const
{
	this->commandes[indice]->afficherOrder();
}

void Client::changerAdresse(string newAdresse)
{
	this->adresse = newAdresse;
}

void Client::afficherNom() const
{
	cout << "Nom: " << this->name << endl;
}

void Client::afficheNumClient() const
{
	cout << "Num Client : " << this->numClient << endl;
}


int Client::numCom() const
{
	return this->numCommande;
}

Client::~Client()
{
	CountClient--;
	for (int i = 0; i < this->numCommande; i++)
	{
		delete this->commandes[i];
	}
	delete[] this->commandes;
}

