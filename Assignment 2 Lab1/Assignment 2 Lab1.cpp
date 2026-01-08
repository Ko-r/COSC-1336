// Assignment 2 Lab1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// Author: Robert Pena III
// Data: 09/12/2025
// Description: This program give the user a menu of snack items to choose from and displays the item selected and its price.
// Input: User's choice of snack item
// Output: Displays the selected item and its price or an error message for invalid input.
#include <iostream>
#include <iomanip>
#include <string>
#

using namespace std;
int main(){

	int Choice = 0;

	cout << "Welcome to the Snack Shack!" << endl;
	cout << "Please select an item:" << endl;
	cout << left << setw(15) << "1. Popcorn"<< right << setw(10) << "- $" << fixed << setprecision(2) << 3.50 << endl;
	cout << left << setw(15) << "2. Hot Dog" << right << setw(10) << "- $" << fixed << setprecision(2) << 4.25 << endl;
	cout << left << setw(15) << "3. Nachos" << right << setw(10) << "- $" << fixed << setprecision(2) << 5.00 << endl;
	cout << left << setw(15) << "4. Soft Drink" << right << setw(10) << "- $" << fixed << setprecision(2) << 2.00 << endl;
	cout << left << setw(15) << "5. Candy Bar" << right << setw(10) << "- $" << fixed << setprecision(2) << 1.75 << endl;
	cout << endl;
	cout << "Enter your choice (1-5):";
	
	
	cin >> Choice;

	cout << endl;

	switch (Choice) { 
		case 1:
			cout << "You selected: Popcorn\nPrice: $3.50\nThank you for your purchase!";
			break;
		case 2:
			cout << "You selected: Hot Dog\nPrice: $4.25\nThank you for your purchase!";
			break;
		case 3:
			cout << "You selected: Nachos\nPrice: $5.00\nThank you for your purchase!";
			break;
		case 4:
			cout << "You slected: Soft Drink\nPrice: $2.00\nThank you for your purchase!";
			break;
		case 5:
			cout << "You selected: Candy Bar\nPrice: $1.75\nThank you for your purchase!";
			break;
		default:
			cout << "Invalid option" << endl;
	}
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
