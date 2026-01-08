#pragma once
#include <string>
#include <iostream>
using namespace std;

class gameCharacter
{
	// Attributes
private:
	string name;
	string type;
	int health;

public:
	// Constructors
	gameCharacter();
	gameCharacter(string , string, int);
	// Setters and Getters
	void setName(string);
	string getName();
	void setType(string);
	string getType();
	void setHealth(int);
	int getHealth();

	void displayCharacter();
};

