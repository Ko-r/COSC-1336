// Module3lab1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// AUthor: Robert Pena III / dr roark
// Date: 09/28/2025
// description: A simple calculator program that performs basic arithmetic operations based on user input.
// The program prompts the user to select an operation (addition, subtraction, multiplication, division) and enter two numbers.
// It then performs the selected operation and displays the result. The program continues to run until the user chooses to exit.
#include <iostream>
using namespace std;

int main() {
    int choice;
    double num1;
    double num2;
    double result;
	// this is what i initially did 
    do {
		cout << " 1. Add\n 2. Subtract\n 3. Multiply\n 4. Divide\n 5. Exit" << endl;
        cout << "Choose an option (1-5): ";
        cin >> choice;

        // from here dr roark helped me 
		// i did test the brackets to see if it mattered where they were placed i would say so but havent seen a case really
		// i did not understand why the >= && choice <=4 was needed until i ran it without i found it very important
        if (choice >= 1 && choice <= 4) {
            cout << "Enter first number: ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;
}
		// uses switch case to determine which operation to perform
        
        switch (choice) {
        case 1:
            result = num1 + num2;
            cout << "Result: " << result << endl;
            break;
        case 2:
            result = num1 - num2;
            cout << "Result: " << result << endl;
            break;
        case 3:
            result = num1 * num2;
            cout << "Result: " << result << endl;
            break;
        case 4:
            if (num2 != 0) {
                result = num1 / num2;
                cout << "Result: " << result << endl;
			}// else statement to handle division by zero
            else {
                cout << "Error: Division by zero is not allowed." << endl;
			}// case 5 to exit the program and default to handle invalid choices
            break;
        case 5:
            cout << "Exiting calculator. Goodbye!" << endl;
            break;
        default:
        cout << "Invalid choice. Please select a valid option." << endl;
}
		// while loop to continue the program until the user chooses to exit
    } while (choice != 5); 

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
