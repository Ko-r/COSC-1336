// Author: Robert Pena III
// Date: 10/20/2025
// Description:
#include <iostream>
#include "Main.h" This program calculates the gallons needed and total cost for a trip based on user input.
// ask the user for total miles to drive, miles per gallon, and cost per gallon, then performs calculations using functions defined in Main.cpp.
// outputs the gallons needed and total cost.

using namespace std;

int main() {
	//figuring out this part was hard to understand put they are just variables
	// kinda like placeholders for the user input 
    double m;
    double mpg;
    double cpg;

    cout << "Please enter total miles to travel: " ;
    cin >> m;

    cout << "Please enter miles per gallon: ";
    cin >> mpg;

    cout << "Please enter cost per gallon: $";
    cin >> cpg;

	// after getting all the inputing go back to main to do math get output place them here
	// from the out put from the math main.cpp put the results into a variable here
    double gallons = getdivideforGallon(m, mpg); // VERY IMPORTANT 
    double totalCost = getmulitplyforCost(gallons, cpg); //  IMPORTANT gather all the inputs and runs in calculations in Main.cpp

	display(gallons, totalCost); // displays the results from the calculations parameters NEEDED

    return 0;
}

// i made this way harder than it needed to be privously looking back now