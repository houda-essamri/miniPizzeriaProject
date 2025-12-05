#pragma once
#include "Menu.h"
#include "Client.h"
#include "Admine.h"
class PizzeriaSys{
private:
    Menu* menu;      
    Client** clients;
    Admine** admins;
    int numClients;
    int numAdmins;
public:
    PizzeriaSys(Menu* menu);
	void ajouterClient(Client* client);
    void ajouterAdmin(Admine* admin);
    void afficherOrders() const;
    void afficherClients() const;
	void afficherAdmins() const;
    Client* authentifierClient();
    Admine* authentifierAdmin();
	~PizzeriaSys();
};

