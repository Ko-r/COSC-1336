// Lab Assignment 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
.
// Author: Robert Pena III
// Date: 06/06/2024
// Description: This program generates an academic profile based on user input.
// It collects the user's name, age, place of birth, GPA, and major,
// then displays the information in a formatted profile summary.
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
	string name;
	string pob;
	string major;
	int age;
	double GPA;
	
	cout <<"=============================================\n";
	cout <<"Welcome to the Academic Profile Generator!\n ";
	cout <<"=============================================\n\n";


	cout << "Please enter your full name: ";
	getline (cin, name);

	cout << "Enter your age : ";
	cin >> age;
	
	cin.ignore();
	cout << "Enter your place of birth: "; 
	getline(cin, pob);

	cout << "Enter your GPA: ";
	cin >> GPA;
	cout << fixed << setprecision(2);

	cin.ignore();
	cout << "Enter your major: ";
	getline(cin, major);

	cout << "\nPress Enter to generate your profile...";
	cin.ignore();
	cin.get();

	cout << "\n --- Profile Summary --- \n";

	cout << setfill('-');
	cout << left << setw(30) << "Name" << right << setw(6) << name << endl;
	cout << left << setw(30) << "Age" << right << setw(6) << age << endl;
	cout << left << setw(30) << "Place of Birth" << right << setw(6) << pob << endl;
	cout << left << setw(30) << "GPA" << right << setw(6) << GPA << endl;
	cout << left << setw(30) << "Major" << right << setw(6) << major << endl;

	

	cout << "\n Thanks for using the Academic Profile Generator!\n";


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
