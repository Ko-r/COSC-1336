// Module3lab2.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Author: Robert Pena III
// Date: 10/04/2025
// description: This program displays a menu of items with prices, allows the user to select items, and calculates the total cost until the user chooses to checkout.
#include <iostream>
#include <iomanip> 
using namespace std;

int main()
{
    int choice;
    double num1 = 0;      
    double result = 0;   
    double chicken = 5.99;
    double fries = 2.99;
    double burger = 4.99;
    double friedrice = 3.99;
    double taco = 1.99;
	double itemCount = 0;
    double total = 0;

    // give options for items in a menu
    do {
		cout << "================= Menu ================" << endl;
		cout <<left << setw(15) << "1. Chicken" << right << setw(10)  <<  chicken << endl;
		cout << left << setw(15) << "2. Fries" << right << setw(10) << fries << endl;
		cout << left << setw(15) << "3. Burger" << right << setw(10) << burger << endl;
		cout << left << setw(15) << "4. Fried rice" << right << setw(10) << friedrice << endl;
		cout << left << setw(15) << "5. Taco" << right << setw(10) << taco << endl;
		cout << left << setw(15) << "6. Checkout" << right << setw(10) << " " << endl;
		cout << left << setw(15) << "Choose an option (1-6)" << endl;
		cout << "======================================" << endl;

		
        ////cout << left << setw(15) << chicken, fries, burger, friedrice << right << setw(10) << fixed << setprecision(2);
        //cout << "1. Chicken " << chicken   << endl;
        //cout << "2. Fries "     << fries     << endl;
        //cout << "3. Burger "    << burger    << endl;
        //cout << "4. Fried rice "<< friedrice << endl;
        //cout << "5. Taco " << taco << endl;
	/*	cout << "6. Checkout" << endl;
        cout << "Choose an option (1-6): ";*/
        cin >> choice;

    

        if (choice >= 1 && choice <= 5) 
{
            // formatting something was wrong here i didnt know what the issue was parenthesis but then it turned to with soemthing i didnt think of 
            // case order i didnt realize i couldve done it in one line and break in a the same line i didnt realize that was possible
            switch (choice) 
 {
            case 1: num1 = chicken;   break;
            case 2: num1 = fries;     break;
            case 3: num1 = burger;    break;
            case 4: num1 = friedrice; break;
            case 5: num1 = taco;      break;
			case 6: cout << "Checking out" << endl; break; // exit loop
                //testing this keys like -/+/= broke the program
            default: cout << "Invalid choice. Please try again." << endl;
}
			// this is where the total is calculated i had trouble figuring out how to keep a running total
            // += googled it found there is differnt ways other then adding but still useful to remember
			// i didnt really understand how num1 collected the price of the item and continue to add it to the result
            // i know += takes the value and and += is like picking a case = and it adding it by with + 
			result += num1; // result = sum of all num1 values
            total = result; 
			itemCount++; // i dont understand why this works but it does i have looked into it how it operates i dont
            // understand how it works logically i can see how it is but like why it is i dont really know copilot helped me with this 
			// testing this with case 5 and 6 to see if it prints total correctly
            if (choice != 6) 
{
                cout << "Current total: " << total << endl;
}
 
}

		// end of do while loop
}          while (choice != 6);

    cout << "Checking out" << endl;
    cout << "Total cost: " << result << endl;
	cout << "Total items: " << itemCount << endl;

    return 0;
}