#include "PizzeriaSys.h"


PizzeriaSys::PizzeriaSys(Menu* menu) : menu(menu)
{
    this->numClients = 0;
    this->numAdmins = 0;
    this->clients = new Client * [100];
    this->admins = new Admine * [20];

}

void PizzeriaSys::ajouterClient(Client* client) 
{
    this->clients[this->numClients++] = client;
}

void PizzeriaSys::ajouterAdmin(Admine* admin)
{
    this->admins[this->numAdmins++] = admin;
}

void PizzeriaSys::afficherOrders() const
{
    for (int i = 0; i < this->numClients; i++)
    {
        for (int j = this->clients[i]->numCom() - 1; j >= 0; j--)
        {

			this->clients[i]->afficherComIndice(j);
            this->clients[i]->afficherNom();
			cout << "------------------------" << endl;
		}
	}
}





void PizzeriaSys::afficherClients() const
{
    for (int i = 0; i < this->numClients; i++)
    {
		this->clients[i]->afficheNumClient();
        this->clients[i]->afficher();
        cout << "------------------------" << endl;
    }
}
void PizzeriaSys::afficherAdmins() const
{
    for (int i = 0; i < this->numAdmins; i++)
    {
        this->admins[i]->afficherNumAdmin();
        this->admins[i]->afficher();
        cout << "------------------------" << endl;
	}
}

Client* PizzeriaSys::authentifierClient()
{
	string name;
	string password;
    cout << "Entrer votre nom: ";
    cin >> name;
    cout << "Entrer votre mot de passe: ";
    cin >> password;
    for (int i = 0; i < this->numClients; i++) {
        if (this->clients[i]->authentifier(name, password))
            return this->clients[i];
    }
    return nullptr;
}

Admine* PizzeriaSys::authentifierAdmin()
{
    string name;
    string password;
    int code;
    cout << "Entrer votre nom: ";
    cin >> name;
    cout << "Entrer votre mot de passe: ";
    cin >> password;
    cout << "Entrer le code admin: ";
    cin >> code;
    for (int i = 0; i < this->numAdmins; i++) {
        if (this->admins[i]->authentifier(name, password, code))
            return this->admins[i];
    }
    return nullptr;
}

PizzeriaSys::~PizzeriaSys() 
{
    delete[] this->clients;
    delete[] this->admins;
}
