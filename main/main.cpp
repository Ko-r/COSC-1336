// main.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
#include "Utility.h"


using namespace std;

int main(int argc, const char* argv[]) {

	cout << "test program\n";
	int age = getInt("Please enter age: ", 0, 120);
	cout << "Age: "<< age << endl;

	double price = getDouble("Please enter price: ");
	cout << "Price: " << price << endl;

	cin.ignore(1000, '\n'); // to clear the newline character from the input buffer	
	
	string name = getString("Enter Name: ");
	cout << name << endl;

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
