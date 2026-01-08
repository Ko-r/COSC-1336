// module6lab1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//Author: Robert Pena III
//Date: 11/09/2025
//Description: This program reads a series of ages from the user, stores them in a vector,
// and then calculates and displays the highest age, lowest age, average age, 
// and the total number of ages entered.
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <algorithm>
#include <numeric>


   using namespace std;
 
   
   int main()
{
    vector<int> ages;
    cout << "Enter ages:" << endl;
	// read ages until a negative number is entered
    int age;
   // i learned you could do this in a single line i tried to figure it out breaking into different parts but it WOULDNT work
    while (cin >> age && age >= 0)
    {
		// add age to the vector
        ages.push_back(age);
    }
    

    // this i needed assitance on the most but i understand why 
    int sum = accumulate(ages.begin(), ages.end(), 0);
    double average = double (sum) / ages.size();
    
    // this was horrible oh my goodness hard to understand but i got it
    // this was not as simple as doing it with arrays 
    cout << "Number of ages entered: " << ages.size() << endl;
	cout << "Highest age: " << *max_element(ages.begin(), ages.end()) << endl;
	cout << "Lowest age: " << *min_element(ages.begin(), ages.end()) << endl;
    cout << "Average age: " << fixed << setprecision(2) << average << endl;

    return 0;
}


