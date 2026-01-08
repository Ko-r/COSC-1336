#include "gameCharacter.h"
// Default constructor
gameCharacter ::gameCharacter()
{
	name = "Unknown";
	type = "Unknown";
	health =  0;

}

gameCharacter::gameCharacter(string n, string t, int h)
{
	name = n;
	type = t;
	health = h;


}
// Setters and Getters
//looking back, I would have done all the setters first then all the getters after it just
// looks more clean
void gameCharacter::setName(string n)
{
	name = n;
}

string gameCharacter::getName()
{

	return name;
}

void gameCharacter::setType(string t)
{
	type = t;

}

string gameCharacter::getType()
{

	return type;
}

void gameCharacter::setHealth(int h)
{
	health = h;
}

int gameCharacter::getHealth()
{
	return health;
}

// Display character information
void gameCharacter::displayCharacter()
{
	cout << "Name: " << name << endl;
	cout << "Type: " << type << endl;
	cout << "Health: " << health << endl;

}

