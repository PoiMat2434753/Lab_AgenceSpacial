#include "Vaisseau.h"
#pragma once
#include <string>

Vaisseau::Vaisseau() : valeurMarchande(180), attaque(20), defense(50), vie(100), capacite(30), nom("bing bong"), niveau(1), exp(125) {}

Vaisseau::Vaisseau(int _valeurMarchande, int _attaque, int _defense, int _vie, int _capacite, string _nom, int _niveau, int _exp)
{
	valeurMarchande = _valeurMarchande;
	attaque = _attaque;
	defense = _defense;
	vie = _vie;
	capacite = _capacite;
	nom = _nom;
	niveau = _niveau;
	exp = _exp;
}
Vaisseau::~Vaisseau() 
{

}

int Vaisseau::getAtt() { return attaque; }

int Vaisseau::getDef() { return defense; }

int Vaisseau::getVie() { return vie; }


string Vaisseau::to_string()
{
	string info;
	info.append("nom" + nom + "\n");
	info.append("Valeur Marchande: " + std::to_string(valeurMarchande) + "\n");
	info.append("Attaque: " + std::to_string(getAtt()) + "\n");
	info.append("Defense: " + std::to_string(getDef()) + "\n");
	info.append("Vie: " + std::to_string(getVie()) + "\n");
	info.append("Capacite: " + std::to_string(capacite) + "\n");
	info.append("Niveau: " + std::to_string(niveau) + "\n");
	info.append("Exp: " + std::to_string(exp) + "\n");

	return info;
}