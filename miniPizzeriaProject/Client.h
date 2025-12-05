#pragma once
#include "User.h"
#include "Order.h"


class Client : public User
{
private:
	static int CountClient;
	string adresse;
	string numTelephone;
	int numCommande;
	int numClient;
	Order** commandes;

public:
	Client(string name, string pass, string addresse, string num);
	void afficher() const override;
	bool authentifier(string name, string password) ;
	void ajouterCommande(Order* commande);
	void afficherCommandes() const;
	void afficherComIndice(int indice) const;
	void changerAdresse(string newAdresse);
	void afficherNom() const;
	void afficheNumClient() const;
	int numCom() const;
	~Client();
};

