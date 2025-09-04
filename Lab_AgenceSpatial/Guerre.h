#pragma once
#include "Vaisseau.h"
#include <string>

class Guerre: public Vaisseau
{

public:
	Guerre(string nom);
	virtual string to_string();
};

