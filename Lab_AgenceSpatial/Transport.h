#pragma once
#include "Vaisseau.h"
class Transport: public Vaisseau
{

public:
	Transport(string nom);
	virtual string to_string();
};