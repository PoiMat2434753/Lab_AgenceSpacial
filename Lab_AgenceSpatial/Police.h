#pragma once
#include "Vaisseau.h"
class Police : public Vaisseau
{
public:
	Police(string nom);

	virtual string to_string();
};

