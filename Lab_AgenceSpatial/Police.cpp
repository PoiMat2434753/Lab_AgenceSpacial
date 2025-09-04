#include "Police.h"
#pragma once
#include <string>

Police::Police(string _nom) :Vaisseau(800, 70, 100, 165, 15, _nom, 0, 0) {
	nom = _nom;
}

string Police::to_string()
{
	string message = Vaisseau::to_string();
	message.append("Je suis un vaisseau de Police \n");
	return message;
}