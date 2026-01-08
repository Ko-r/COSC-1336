// Author: Robert Pena III
// Date: 10/20/2025
//description: This file contains the function definitions for the functions declared in Main.h.
// math function to get gallons needed and total cost
#include <iostream>
#include <string>
#include <iomanip>
#include "Main.h"

using namespace std;

//using parameters to perform calculations
double getdivideforGallon(double m, double mpg) {
	return m / mpg; // sends results back to moduel4lab2final.cpp 
}

double getmulitplyforCost(double g, double cpg) {
	return g * cpg; // sends results back to moduel4lab2final.cpp 
}
// display results using parameters  and math happends before this( had me confused a bit like back and forth) so it just shows results of the parameters from module4lab2final.cpp
void display(double gallons, double totalCost) {

	cout << fixed << setprecision(2) << "Gallons needed: " << gallons << endl;
	cout << fixed << setprecision(2) << "Total cost for trip: $" << totalCost << endl;
}
    
//void getValidatedInput(double& gallons, double& totalCost, char& op) {
// this had me confused for the longest as i wasnt sure when i deleted it my program didnt work but it was due to a bracket not being deleted  
//}
