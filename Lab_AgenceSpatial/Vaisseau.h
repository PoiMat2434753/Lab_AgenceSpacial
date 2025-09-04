#pragma once
#include <string>
using namespace std;

class Vaisseau
{

protected:
	int valeurMarchande;
	int attaque;
	int defense;
	int vie;
	int capacite;
	string nom;
	int niveau;
	int exp;


public:
	Vaisseau();
	~Vaisseau();
	Vaisseau(int valeurMarchand, int attaque, int defense, int vie, int capacite, string nom, int niveau, int exp);



	inline int getAtt();
	inline int getDef();
	inline int getVie();

	virtual string to_string();

};