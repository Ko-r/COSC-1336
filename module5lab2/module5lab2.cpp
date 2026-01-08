// module5lab2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//Author: Robert Pena
//Date: 11/02/2025
//Description: This program is a shopping cart where users can select products, and it calculates the subtotal, tax, and total amount.
// The program continues to prompt for product choices until the user decides to exit.
// Input: User selects products by entering  numbers picked.
// Output: The program displays the subtotal, tax, and total amount after each selection.

#include <iostream>
#include <string>
#include<iomanip>

using namespace std;

int main()
{
	string product[5] = { "Lemon", "Bread", "Eggs", "Cookies", "Potato" };
	double price[5] = {0.99,2.49,3.59, 4.79, 1.29 };
	double salesTax = 8.25;
	double total;
	int choice;
	double num1 = 0;
	double result = 0;

	// Display menu
	cout << "Welcome to the Shopping Cart" << endl;
	cout << "------------------------------" << endl;
	for (int i = 0; i < 5; i++){
	// oh my goodness formating was terrible here 
	
		cout << left << setw(1) << i + 1 << "." << left << setw(15) << product[i] << right << setw(6) << fixed << "$" << setprecision(2) << price[i] << endl;

	}

	cout << "6.Exit" << endl;
	cout << "------------------------------" << endl;
	cout << "Enter choice" << endl;
	cin >> choice;

	//choices
	while (choice != 6)
	{
		// Get price based on choice
		switch (choice)
		{
		case 1: num1 = price[0]; break;
		case 2: num1 = price[1]; break;
		case 3: num1 = price[2]; break;
		case 4: num1 = price[3]; break;
		case 5: num1 = price[4]; break;
		default: cout << "exit"; break;
		}
		// Calculate totals

		result += num1;
		double taxTotal = result * (salesTax / 100);
		total = result + taxTotal;
		// Display totals looped
		if (choice != 6)
			cout << fixed << setprecision(2) << "Subtotal: $" << result << endl;
		cout << fixed << setprecision(2) << "Tax: $" << taxTotal << endl;
		cout << fixed << setprecision(2) << "Total: $" << total << endl;
		// Prompt for next choice
		cout << "Enter choice" << endl;
		cin >> choice;
		

	}

	// final total not in loop 
	cout << "Final Total" << endl;
	cout << "Total: $" << total << endl;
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
