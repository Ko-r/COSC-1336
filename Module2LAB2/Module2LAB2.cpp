// Module2LAB2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// Author: Robert Pena III
// Date: 9/21/2025
// Purpose: This program checks if Jane's farm is ready for the season based on the number of animals, total feed, and tractor readiness.
// It calculates the feed per animal and compares it to the recommended amount, then provides appropriate readiness messages.
// Input: Number of animals (int), total feed in kilograms (double), tractor readiness (char 'y' or 'n')
// Output: Feed per animal (double), difference from recommended feed (double), readiness message (string

#include <iostream>
#include <iomanip>
#include <cctype>
#include <string>
#include <cmath>

using namespace std;

int main()
{
	int numAnimals;
	double totalFeed;
	char tractor;
	double feedPerAnimal;

	cout << "Welcome to Jane's Farm Readiness Checker!\n";
	cout << endl;

//The number of animals (int)
	cout << "Enter the number of animals: ";
	cin >> numAnimals;
	//The total feed in kilograms (double)
	cout << "Enter total feed in kg: ";
	cin >> totalFeed;
	// whether the tractor is ready (y or n)
	cout << "Is the tractor ready? (y/n): ";
	cin >> tractor;
	
	cout << endl;
	//Convert the tractor status to uppercase using toupper()
	tractor = toupper(tractor);

	//Calculate the feed per animal as a double using appropriate type casting

	feedPerAnimal = static_cast<double>(totalFeed) / numAnimals;
	//Display the feed per animal using fixed and setprecision(2)
	cout <<"Feed per animal:" << fixed << setprecision(2) << feedPerAnimal << " kg" << endl;
	//Show the difference between actual feed per animal and the recommended 4.5 kg using subtraction

	cout << "Difference from recommended: " << fixed << setprecision(2) << abs(feedPerAnimal - 4.5) << " kg" << endl;
	cout << "Tractor status: " << tractor << endl;
	//Display one of the following readiness messages:
	
		if (feedPerAnimal >= 4.5 && tractor == 'Y')
		{
			cout << "Farm is ready for season!" << endl;
		}
		else if (feedPerAnimal < 4.5 && tractor == 'Y')
		{
			cout << "Not enough feed per animal" << endl;
		} 
		else if (feedPerAnimal >= 4.5 && tractor != 'Y')
		{
			cout << "Tractor is not fueled" << endl;
		}

		else 
		{

			cout << "Farm is not ready. Address feed and tractor issues." << endl;

		}


	return 0;

	}


//Farm is ready for the season! (if feed ≥ 4.5 kg per animal and tractor is ready)
//Not enough feed per animal. (if feed is low but tractor is ready)
//Tractor is not fueled. (if feed is sufficient but tractor isn't ready)
//Farm is not ready. Address feed and tractor issues. (if both conditions are not met)
//}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
