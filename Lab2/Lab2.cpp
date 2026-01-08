// Lab2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// Author: Robert Pena III
// Date: 06/06/202
// Description: This program generates a travel journal entry based on user input.
// It collects the user's name, travel location, favorite food, number of travel days, and trip rating,
// then displays the information in a formatted travel journal entry.

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
	string fullName;
	string travelLocation;
	string	favoriteFood;
	int travelDays;
	int rating;

	cout <<"=============================================\n";
	cout <<"Welcome to the Travel Journal Entry Creator!\n ";
	cout <<"=============================================\n\n";
	
	cout << "What is your full name? ";
	getline(cin, fullName);
	cin.ignore();

	cout << "Where did you travel to? ";
	getline(cin, travelLocation);
	cin.ignore();

	cout << "How many days did you stay? ";
	cin >> travelDays;
	cin.ignore();

	cout << "What was your favorite food on the trip? ";
	getline(cin, favoriteFood);
	cin.ignore();

	cout << "How would you rate your trip (1-10) ? ";
	cin >> rating;
	cin.ignore();

	cout << "\nPress Enter to generate your profile...";
	cin.ignore();
	cin.get();

	
	cout << "\n---	Travel Journal Entry for	---\n";
	cout << "Traverler:" << fullName << endl;

	cout << fullName << " recently returned from a " << travelDays << " day adventure in " << travelLocation << ". \n" << endl;
	cout << "During the trip, " << fullName << "'s favorite dish was " << favoriteFood << "." << endl;
	cout << "On a scale from 1 to 10, this journey earned a " << rating << "." << endl;
	cout << "\nThank you for sharing your travel story! Here's to many more adventures!\n" << endl;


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
