// Moduelfour.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "Main.h"
#include <iostream>

using namespace std;

int main(int argc, const char* argv[]) {

	cout << "test program\n";

	double miles = getDouble("Enter total miles to travel: ");
	double mpg = getDouble("Enter miles per gallon (MPG): ");
	double price = getDouble("Enter cost of gas per gallon: ");

	// Display results
	cout << results(miles, mpg, price);

	return 0;
}
