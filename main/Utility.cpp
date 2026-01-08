#include "Utility.h"
#include <iostream>
using namespace std;
int getInt(string myPrompt)
{
	int temp;
	cout << myPrompt;
	cin >> temp;
	while(cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid input. Please re-enter." << endl;
		cout << myPrompt;
		cin >> temp;
	}
	
	return temp;

} //end of getInt


int getInt(string myPrompt, int low, int high)
{
	int temp;
	cout << myPrompt;
	cin >> temp;
	while (cin.fail() || temp < low || temp > high)
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid input. Please re-enter." << endl;
		cout << myPrompt;
		cin >> temp;
	}

	return temp;

} //end of getInt


double getDouble(string myPrompt)
{
	double temp;
	cout << myPrompt;
	cin >> temp;
	while (cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Invalid input. Please re-enter." << endl;
		cout << myPrompt;
		cin >> temp;


	}
	return temp;
} //end of getDouble

string getString(string myPrompt)
{
	string temp;
	cout << myPrompt;
	getline(cin,temp);

	return temp;

} //end of stirng

