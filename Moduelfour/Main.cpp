#include "Main.h"
#include <iostream>
#include <iomanip>
#include <sstream>
using namespace std;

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
}

double totalGallons(double miles, double mpg)
{
	return miles / mpg;
}

double totalCost(double gallons, double pricepergallon)
{
	return gallons * pricepergallon;
}

string results(double miles, double mpg, double pricepergallon)
{
	double gallons = totalGallons(miles, mpg);
	double cost = totalCost(gallons, pricepergallon);

	cout << fixed << setprecision(2);
	cout << "Miles: " << miles << "\n";
	cout << "MPG: " << mpg << "\n";
	cout << "Price/gal: $" << pricepergallon << "\n";
	cout << "Gallons needed: " << gallons << "\n";
	cout << "Total cost: $" << cost << "\n";

	return 0;
}