// examplemoduel4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//
//  main.cpp
//  Mod4LectureCode
//
//  Created by Kevin Roark on 9/30/25.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

void printMessage(string);
string getUserName();
int getInt(string);

int main(int argc, const char* argv[]) {
    // insert code here...
    string fullName;
    int age;
    int numbDogs;


    // welcome user
    printMessage("Hello Kevin");

    // get the users full name
    fullName = getUserName();
    age = getInt("Please Enter Your Age: ");
    numbDogs = getInt("Please Enter Number of dogs: ");

    cout << "Name: " << fullName << " Age: " << age << " Dogs: " << numbDogs << endl;
    // say goodby to the user
    printMessage("Good Bye " + fullName);


    return 0;
} // END OF MAIN

void printMessage(string myMessage)
{
    cout << "*******************************\n";
    cout << "   " << myMessage << endl;
    cout << "*******************************\n";
}
string getUserName()
{
    string tempString;
    string lastName;
    string firstName;
    cout << "Please Enter First Name: ";
    cin >> firstName;
    cout << "Please Enter Last Name: ";
    cin >> lastName;
    return  firstName + " " + lastName;

}

int getInt(string myPromt)
{
    int tempInt;
    cout << myPromt;
    cin >> tempInt;
    return tempInt;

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
