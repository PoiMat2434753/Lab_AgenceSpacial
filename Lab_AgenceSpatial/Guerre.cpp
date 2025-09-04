
#include "Guerre.h"
#include <string>

Guerre::Guerre(string _nom) :Vaisseau(1000, 200, 350, 250, 10, _nom, 0, 0) {
	nom = _nom;
}

string Guerre::to_string()
{
	string message = Vaisseau::to_string();
	message.append("Je suis un vaisseau de Guerre \n");
	return message;
}