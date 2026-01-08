// module6lab1redo.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Author: Robert Pena III
// Date: 11/10/2025
//Description: This program takes user input of ages until a negative number is entered.
// It then calculates and displays the lowest age, highest age, average age, 
// and lists all ages in sorted order.

#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <algorithm>
using namespace std;
int main()
{
	int userInput = 0;
	vector<int> ages;
	int total = 0;

	//loop until the user enters a negative number
	while (userInput >= 0) {
		cout << "Enter ages" << endl;
		cin >> userInput; //  take user input

		//check if user entered a negative number
	if (userInput >= 0) {
		// total all user input 
		total += userInput;
		//user input goes into vector
		ages.push_back(userInput);
	}
	
	}

	// sort the ages from lowest to highest
	sort(ages.begin(), ages.end());
	int mySize = ages.size();

	cout << "lowest age is: " << ages[0]<< endl;
	cout << "Highest age is: " << ages[mySize - 1] << endl;
	cout << "Out average: " << total / mySize  << endl;

	//shows all ages in sorted order
	cout << "Ages listed" << endl;
	for (int num : ages) {

	cout << num << " " << endl;
	 }
}
