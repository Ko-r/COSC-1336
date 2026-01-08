// module7lab2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//Author: Robert Pena III
//Date: 11/30/2025
//description: This program creates a game character by getting user input for name,
// type, and health, using validation functions to ensure correct input.
#include "gameCharacter.h"
#include "Validation.h"
#include <iostream>
using namespace std;

int main()
{
	// Variables to hold user input
	int health;
	string type;
	string name;

	// Default constructed character 
	gameCharacter character2;
	cout << "\nDefault Character:\n";
	character2.displayCharacter();

	gameCharacter character1;
	// Get user input for character attributes
	cout << "\nEnter character name: ";
	getline(cin, name);
	character1.setName(name);

	cout << "1.Warrior" << endl;
	cout << "2.Mage" << endl;
	cout << "3.Rogue" << endl;
	cout << "Choose type:";
	// Validate and set character type
	type = getValidatedType();
	character1.setType(type);

	// Validate and set character health
	health = getValidatedHealth("Enter health 1-100: ", 1, 100);
	character1.setHealth(health);

	// Display the created character
	cout << "\nCharacter Created!\n";
	character1.displayCharacter();

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
