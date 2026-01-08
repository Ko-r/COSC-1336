//Author: Robert Pena III
// Date: 11/16/2025
// description: Roster management system for game characters gets user input to add/remove/display players
// and stores them in a vector of structures

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
//defines the character structure
struct Character {
	string name;
	int level;
	int health;
	string role;
};
//display players
void displayRoster(const vector<Character>&);
//update name
void removePlayer(vector<Character>&);
// add player
void addPlayer(vector<Character>&);



int main() {
	//storage name/level/ health
	vector<Character> cList = 
	{
		
	};
	//menu system
	int choice;

	string playerAdd;

	//menu loop
	do
	{
		//menu display
		cout << "Roster management" << endl;
		cout << "1. View Roster" << endl;
		cout << "2. Add new Player" << endl;
		cout << "3. Remove Player by name" << endl;
		cout << "4. Exit" << endl;
		cin >> choice;
		cin.ignore();
		//menu choice handler
		switch (choice)
		{
		case 1:
			cout << "Current roster" << endl;
			displayRoster(cList);
			break;
		case 2:
			cout << "Adding player" << endl;
			addPlayer(cList);

			break;
		case 3:
			cout << "Remove player" << endl;
			removePlayer(cList);

			break;
		case 4:
			cout << "Exiting" << endl;
			break;
		default:
			cout << "Invalid" << endl;
}
} while (choice != 4);

	return 0;
}

//Displayers all the players
// uses a for loop to display all the players in the vector
void displayRoster(const vector<Character>& name)
{
	for (const Character& s : name)
{

		cout << " Name:" << s.name << " Level:" << s.level << " Health:" << s.health << " Role:" << s.role << endl;

}
}

// Removes player by name
 void removePlayer(vector<Character>&characters) {
	 string name;


	 cout << "Enter name to remove: ";
	 getline(cin, name);
	 //searches for the name in the vector and removes it if found
	 //Tutor from lab helped me alot with this part using erase and begin
	 for (int i = 0; i < characters.size(); i++) {
		if (characters[i].name == name) {
			characters.erase(characters.begin() + i);
			cout << "character found" << endl;
			return;
}
}
	 cout << "Character not found" << endl;
}

 // Adds a new player to the vector
void addPlayer(vector<Character>& characters) {
	 
	Character newPlayer;


	cout << "New name: ";
	getline(cin, newPlayer.name);
	
	cout << "Enter role: ";
	getline(cin, newPlayer.role);

	cout << "Enter level: ";
	cin >> newPlayer.level;
	while (cin.fail() || newPlayer.level < 0)
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid level enter a positive number." << endl;
		cout << "Enter level: ";
		cin >> newPlayer.level;
	}
	cin.ignore();
	

	cout << "Enter health: ";
	cin >> newPlayer.health;
	while (newPlayer.health < 0)
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid health enter a positive number." << endl;
		cout << "Enter health: ";
		cin >> newPlayer.health;
	}
	characters.push_back(newPlayer);
	
	cin.ignore();

}
