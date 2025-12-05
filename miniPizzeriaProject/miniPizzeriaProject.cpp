// miniPizzeriaProject.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "PizzeriaSys.h"
#include "Admine.h"
#include "Client.h"
#include "Item.h"
#include "Pizza.h"
#include "Drink.h"


using namespace std;

int main() {


	Menu* menu = new Menu();
	
	PizzeriaSys pizzeria(menu);


	Pizza* pizza1 = new Pizza("Pepperoni", "Large", 70);
	menu->ajouterItem(pizza1);
	Pizza* pizza2 = new Pizza("Vegetarian", "Small", 40);
	menu->ajouterItem(pizza2);
	Pizza* pizza3 = new Pizza("Margherita", "Medium", 55);
	menu->ajouterItem(pizza3);
	Pizza* pizza4 = new Pizza("Diavola", "Large", 75);
	menu->ajouterItem(pizza4);
	Pizza* pizza5 = new Pizza("Napolitaine", " Small", 45);
	menu->ajouterItem(pizza5);
	Pizza* pizza6 = new Pizza("Funghi", "Medium", 60);
	menu->ajouterItem(pizza6);


	Drink* drink1 = new Drink("Limonade", "30 cl", 10);
	menu->ajouterItem(drink1);
	Drink* drink2 = new Drink("Ice Tea", "33 cl", 12);
	menu->ajouterItem(drink2);
	Drink* drink3 = new Drink("Jus d'orange", " Moyen ", 10);
	menu->ajouterItem(drink3);
	Drink* drink4 = new Drink("Eau gazeuse", "1 l", 10);
	menu->ajouterItem(drink4);
	Drink* drink5 = new Drink("Eau plate", " 50 cl", 6);
	menu->ajouterItem(drink5);

	Admine* admin1 = new Admine("Ahmed", "passAhmed", menu, 1234);
	pizzeria.ajouterAdmin(admin1);
	Admine* admin2 = new Admine("admin2", "1223", menu, 4444);
	pizzeria.ajouterAdmin(admin2);


	Client* client1 = new Client("wissal", "2004", "media", "0000");
	pizzeria.ajouterClient(client1);
	Client* client2 = new Client("houda", "1234", "casa", "090909");
	pizzeria.ajouterClient(client2);

	

	
	while (true)
	{
		int choixEtat;
		system("cls");
		cout << "=================================" << endl;
		cout << "    Bienvenue a happy pizza      " << endl;
		cout << "=================================" << endl;
		cout << "    1. Vous etes un Client ?     " << endl;
		cout << "    2. Vous etes un Admin ?      " << endl;
		cout << "    3. Quitter                   " << endl;
		cout << "    Votre choix est :  ";
		cin >> choixEtat;
		switch (choixEtat)
		{
		case 1:
		{
			system("cls");
			int choixEtatClient;
			cout << "=====================================" << endl;
			cout << "       Authentification Client       " << endl;
			cout << "=====================================" << endl;
			cout << "    1. Vous avez déjà un compte ?    " << endl;
			cout << "    2. C'est votre première fois ?   " << endl;
			cout << "    3. Retourne a la page precedente " << endl;
			cout << "    Votre choix est :  ";
			cin >> choixEtatClient;

			Client* currentClient = nullptr;
			switch (choixEtatClient)
			{
			case 1:
			{   
				system("cls");
				cout << "=====================================" << endl;
				cout << "       Authentification Client       " << endl;
				cout << "=====================================" << endl;
				Client* client = pizzeria.authentifierClient();
				if (client == nullptr)
				{
					cout << "Échec de l'authentification. Veuillez réessayer." << endl;
					system("pause");
				}
				else
				{
					currentClient = client;
				}
				
				break;
			}
			case 2:
			{
				system("cls");
				string name, pass, address, phone;
				cout << "=====================================" << endl;
		    	cout << "         Inscription Client          " << endl;
			    cout << "=====================================" << endl;
				cout << "Entrez votre nom: ";
				cin >> name;
				cout << "Entrez votre mot de passe: ";
				cin >> pass;
				cout << "Entrez votre adresse: ";
				cin >> address;
				cout << "Entrez votre numéro de téléphone: ";
				cin >> phone;
				Client* newClient = new Client(name, pass, address, phone);
				pizzeria.ajouterClient(newClient);
				cout << "Compte créé avec succès ." << endl;
				currentClient = newClient;
				break;
			}
			default:
			{
				system("cls");
              break;
			}
			}
          if (currentClient == nullptr)
          break;

		  system("cls");
		  int choixdsMenuClient = 0;
		  while (choixdsMenuClient != 5)
		  {
			  system("cls");
			  cout << "===================================" << endl;
			  cout << "             Home page             " << endl;
			  cout << "===================================" << endl;
			  cout << "     1. Afficher le menu           " << endl;
			  cout << "     2. Passer une commande        " << endl;
			  cout << "     3. Historique des commandes   " << endl;
			  cout << "     4. Votre profile            " << endl;
			  cout << "     5. Quitter                    " << endl;
			  cout << "     Votre choix est :  ";
			  cin >> choixdsMenuClient;
			  switch (choixdsMenuClient)
			  {
			  case 1:
			  {
				  system("cls");
				  cout << "=========================================" << endl;
				  cout << "                   Menu                  " << endl;
				  cout << "=========================================" << endl;

				  menu->afficherMenu();

				  system("pause");
				  break;
			  }
			  case 2:
			  {
				  system("cls");
				  cout << "========================================" << endl;
				  cout << "           Passer une commande          " << endl;
				  cout << "========================================" << endl;
				  menu->afficherMenu();
				  Order* order = new Order();
				  int itemIndex;
				  
				  cout << "\nEntrez les numéros d'Item à ajouter (0 pour terminer): ";
				  cin >> itemIndex;
				 /* if (itemIndex == 0)
				  {
					  cout << "Aucun item dans le menu." << endl;
					  system("pause");
					  delete order;
					  break;
				  }
				*/
				  while ( itemIndex != 0)
				  {
					  Item* selectedItem = menu->getItem(itemIndex - 1);
					  if (itemIndex <= menu->getNumItems() &&  selectedItem != nullptr )
					  {
						  order->ajouterItem(selectedItem);
						  cout << "\nAjouter un autre item ? (0 pour terminer): ";
						  cin >> itemIndex;
					  }
					  else
					  {
						  cout << "Indice invalide. Veuillez réessayer (0 pour terminer) : ";
						  cin >> itemIndex;
					  }
					  
					  
				  }
				  if (order->getNumItem() == 0)
				  {
					  cout << "Aucun item dans la commande." << endl;
					  system("pause");
					  delete order;
					  break;
				  }
				  system("cls");
				  cout << "Votre commande: " << endl;
				  order->afficherOrder();
				  cout << endl;

				  cout << "\n\nRemove Item (0 pour terminer): ";
				  cin >> itemIndex;
				 
				  while (itemIndex != 0 )
				  {
					  if (itemIndex > 0 && itemIndex <= order->getNumItem())
					  {
						  order->removeItem(itemIndex);
						  system("cls");
						  order->afficherOrder();
						  cout << endl;
					  }
					  else
					  {
						  cout << "Indice invalide!\n";
					  }

					  cout << "Autre item a supprimer ? : (0 pour quitter): ";
					  cin >> itemIndex;
				  }

				  if (order->getNumItem() == 0)
				  {
					  cout << "\nAucun item dans la commande." << endl;
					  system("pause");
					  delete order;
					  break;
				  }

				  system("cls");
				  cout << "------Votre commande finale:------ " << endl;
				  order->afficherOrder();
				  cout << endl;

				  int choixAdress;
				  cout << "\nVous voulez changer l'adresse: " << endl;
				  cout << "1. Oui" << endl;
				  cout << "2. Non" << endl;
				  cout << "Votre choix : ";
				  cin >> choixAdress;
				  if (choixAdress == 1)
				  {
					  string adress;
					  cout << "\nEntrer la nouvelle adresse: ";
					  cin >> adress;
					  currentClient->changerAdresse(adress);
				  }
				  
				  currentClient->ajouterCommande(order);
				  cout << " \n  Commande confirmee  " << endl;
				  system("pause");
				  break;
			  }
			  case 3:
			  {
				  system("cls");
				  cout << "------Historique des Commandes------" << endl;
				  
				  currentClient->afficherCommandes();
				  system("pause");
				  break;
			  }

			  case 4:
			  {
				  system("cls");
				  cout << "===========================" << endl;
				  cout << "       Votre Profile        " << endl;
				  cout << "===========================" << endl;

				  currentClient->afficher();
				  system("pause");
				  break;
			  }
			  case 5:
			  {
				  system("cls");
				  break;
			  }

			  default:
			  {
				  cout << "Choix invalide. Veuillez réessayer." << endl;
				  break;
			  }

			  }
		  }
		 
  		break;
		}
		case 2:
		{
			system("cls");
			cout << "=====================================" << endl;
			cout << "       Authentification Admin        " << endl;
			cout << "=====================================" << endl;
			Admine* admin = pizzeria.authentifierAdmin();
			if (admin == nullptr)
			{
				cout << "Échec de l'authentification." << endl;
              break;
			}
			else
			{
				system("cls");
				int choixdsMenuAdmin = 0;
				while (choixdsMenuAdmin != 8)
				{
					system("cls");
					cout << "===================================" << endl;
					cout << "             Home page             " << endl;
					cout << "===================================" << endl;
					cout << "     1. Afficher le menu           " << endl;
					cout << "     2. Ajouter un item au menu    " << endl;
					cout << "     3. Supprimer un item du menu  " << endl;
					cout << "     4. Modifier un item du menu   " << endl;
					cout << "     5. Liste des Clients          " << endl;
					cout << "     6. Liste des Admins           " << endl;
					cout << "     7. Liste des Commandes        " << endl;
					cout << "     8. Quitter                    " << endl;
					cout << "     Votre choix est :  ";
					cin >> choixdsMenuAdmin;

					switch (choixdsMenuAdmin)
					{
					case 1:
					{
						system("cls");
						cout << "=============================" << endl;
						cout << "           Menu              " << endl;
						cout << "=============================" << endl;

						menu->afficherMenu();
						system("pause");
						break;
					}
					case 2:
					{
						system("cls");
						cout << "=============================" << endl;
						cout << "       Ajouter un item       " << endl;
						cout << "=============================" << endl;

						admin->ajouterItemDsMenu();
						system("pause");
						break;
					}
					case 3:
					{
						system("cls");
						cout << "=============================" << endl;
						cout << "     Supprimer un item       " << endl;
						cout << "=============================" << endl;
						menu->afficherMenu();
						int index;
						cout << "\nEntrez l'indice de l'item à supprimer: ";
						cin >> index;
						admin->removeItemDsMenu(index);
						system("pause");
						break;
					}
					case 4:
					{
						system("cls");
						cout << "=============================" << endl;
						cout << "      Modifier un item       " << endl;
						cout << "=============================" << endl;
						menu->afficherMenu();
						int index;
						cout << "\nEntrez l'indice de l'item à modifier: ";
						cin >> index;
						if(index < 1 || index > menu->getNumItems())
						{
							cout << "\nIndice invalide. Veuillez réessayer." << endl;
							system("pause");
							break;
						}
						int choixModif;
						cout << "Tu veux modifier : " << endl;
						cout << "1. Le nom " << endl;
						cout << "2. La taille " << endl;
						cout << "3. Le prix " << endl;
						cout << "4. Modifier Tous " << endl;
						cout << "5. Quitter        " << endl;
						cout << "Votre choix est : " << endl;
						cin >> choixModif;
						switch (choixModif)
						{
						case 1:
						{

							string newName;
							cout << "\nEntrez le nouveau nom: ";
							cin >> newName;
							admin->modifierNom(index, newName);
							system("pause");
							break;
						}
						case 2:
						{
							string newSize;
							cout << "\nEntrez la nouvelle taille: ";
							cin >> newSize;
							admin->modifierTaille(index, newSize);
							system("pause");
							break;
						}
						case 3:
						{
							float newPrix;
							cout << "\nEntrez le nouveau prix: ";
							cin >> newPrix;
							admin->modifierPrix(index, newPrix);
							system("pause");
							break;
						}
						case 4:
						{
							float newPrix;
							string newName, newSize;
							cout << "\nEntrez le nouveau nom: ";
							cin >> newName;
							cout << "Entrez la nouvelle taille: ";
							cin >> newSize;
							cout << "Entrez le nouveau prix: ";
							cin >> newPrix;
							admin->modifierNom(index, newName);
							admin->modifierTaille(index, newSize);
							admin->modifierPrix(index, newPrix);
							system("pause");
							break;
						}
						case 5:
						{
							system("cls");
							break;
						}
						default:
						{
							cout << "\nChoix invalide. Veuillez réessayer." << endl;
							break;
						}
						}

						break;

					}
					case 5:
					{
						system("cls");
						cout << "=============================" << endl;
						cout << "       Liste des Clients     " << endl;
						cout << "=============================" << endl;
						
						pizzeria.afficherClients();
						system("pause");
						break;
					}
					case 6:
					{
						system("cls");
						cout << "=============================" << endl;
						cout << "        Liste des Admins      " << endl;
						cout << "=============================" << endl;
						pizzeria.afficherAdmins();
						system("pause");
						break;
					}
					case 7:
					{
						system("cls");
						cout << "=============================" << endl;
						cout << "     Liste des Commandes     " << endl;
						cout << "=============================" << endl;
						pizzeria.afficherOrders();
						system("pause");
						break;
					}
					case 8:
					{
						system("cls");
						continue;
					}
					default:
					{
						cout << "\nChoix invalide. Veuillez réessayer." << endl;
						break;
					}
					}
				}
			}
 		break;
		}
		case 3:
		{
			system("cls");
			cout << "\n    Merci d'avoir utilisé Happy Pizza. Au revoir!" << endl;
			delete menu;

			delete pizza1; delete pizza2; delete pizza3; delete pizza4; delete pizza5; delete pizza6;

			delete drink1; delete drink2; delete drink3; delete drink4; delete drink5;

			delete client1; delete client2;

			delete admin1; delete admin2;

			return 0;
		}
		default:
		{
			cout << "Choix invalide. Veuillez réessayer." << endl;
			system("pause");
			break;
		}
				
		}
	}
}



// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
