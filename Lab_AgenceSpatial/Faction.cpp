#include "Faction.h"

Faction::Faction() : attaque(40), defense(40), vie(100), capacite(5), nom("spaceship") {}
Faction::Faction(int _attaque, int _defense, int _vie, int _capacite, string _nom)
{
	attaque = _attaque;
	defense = _defense;
	vie = _vie;
	capacite = _capacite;
	nom = _nom;
}
string Faction::getNom()
{
	return nom;
}