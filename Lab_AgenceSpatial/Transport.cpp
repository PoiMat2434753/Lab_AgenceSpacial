#include "Transport.h"
#include <string>

using namespace std;

Transport::Transport(string _nom) :Vaisseau(500, 15, 85, 160, 50, _nom, 0, 0) {}

string Transport::to_string()
{
	string message = Vaisseau::to_string();
	message.append("Je suis un vaisseau de Transport \n");
	return message;
}