// module5lab1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//Author: Robert Pena III
//Date: 10/26/2025
//description: This program will store the names of six invited speakers to a conference in an array. 
// The program will then prompt the user to enter a speaker's name to search for. The program will display whether the speaker is on the list or not.
#include <string>
#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
    // string array to hold speaker names
    string speakerNames[6];
    // string to search for speaker name
    string searchName;

	cout << " Welcome to the Conference!!!!" << endl;

    cout << "\n Please enter the names of invited speakers" << endl;

    // get speaker names
    cout << "Speaker 1: ";
    getline(cin, speakerNames[0]);

    cout << "Speaker 2: ";
    getline(cin, speakerNames[1]);

    cout << "Speaker 3: ";
    getline(cin, speakerNames[2]);

    cout << "Speaker 4: ";
    getline(cin, speakerNames[3]);

    cout << "Speaker 5: ";
    getline(cin, speakerNames[4]);
    

    cout << "Speaker 6: ";
    getline(cin, speakerNames[5]);

    // list speakers

	cout << "\nThe invited speakers are: " << endl;
    for (int i = 0; i < 6; ++i)
    {
        cout << "Speaker on the list " << i + 1 << ": " << speakerNames[i] << endl;
    }


    // find speaker this was pretty hard for me to do i was doing if/ else statements i was struggling to output correctly 
    // i learned that while (searchName == speakerNames) couldnt be done because it was an array
    // I found what would be best for this and boolean helped alot here then scaped it because i didnt like it
    
    //loop
    while (true) {
        cout << "\n Enter speaker name: ";
        getline(cin, searchName);
	

        int i;
        

		// this is where i learned you cant put else in a for loop i believe without using a boolean
        for (i = 0; i < 6; ++i)
        {
            // compares userinput(searchname) with speaerkname array 
            if (searchName == speakerNames[i])
            {
				cout << "Speaker is listed on the list: " << searchName << endl; // if it is found in the list it outputs this
               
                break; // STOP ITS IMPORTANT for while loops i think of this as a reset so it doesnt mess up the  one below this stop loop
            }
        }
        // checks all 6 and doesnt find it prompts this 
        // i was really trying to understand why a else wouldnt work I understood it was in a for loop so it wouldnt work
        if (i == 6)
        {
			cin.clear();
            cout << "Speaker is not on the list: " << searchName << endl;
			// break; 
		
        }
        }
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
