#pragma once
#include <iostream>
using namespace std;

class User
{
protected:
	string name;
	string password;
public:
	User(string name, string pass);
	virtual void afficher() const;
	virtual ~User() {};
};

