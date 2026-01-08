// Author: Robert Pena III
// Date: 2024-12-10
// Purpose: This program gathers information about a podcast guest, topic, and runtime, then displays the details in a formatted manner.
// Input: Guest name, podcast topic, and runtime in minutes.
// Output: Formatted podcast details including guest name, topic, and runtime.


#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
//void placeholder();
//void placeholder(string, string, int); // this i stuggled i put string, string, string
void printMessage(string);
void announceGuest(string);
void announceTopic(string);
void announceRuntime(int);

int main() {
    string fullName;
    string podcast;
    int runtime;

    // welcome user
    printMessage("Welcome to Podcast Room");

    // gather inputs in main
    cout << "Please Enter Name: ";
    getline(cin, fullName);

    cout << "Enter Podcast Topic: ";
    getline(cin, podcast);

	// validate runtime input this was really hard for me to figure out
    // copilot did help me with this
    cout << "Enter run time: ";
    while (!(cin >> runtime) || runtime <= 0) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "enter a positive number for runtime in minutes: ";
    }
    cin.ignore(1000, '\n');

    
    announceGuest(fullName);
    announceTopic(podcast);
    announceRuntime(runtime);
    //placeholder(fullName, podcast, runtime);

    // goodbye
    //printMessage("test " + fullName);

    return 0;
} // END OF MAIN

// I hate formatting
//void placeholder()
//{
//    cout << "Transcript" << endl;


void printMessage(string myMessage)
{
    cout << "*******************************\n";
    cout << "   " << myMessage << endl;
    cout << "*******************************\n";
}
// I had to do research on how to put it all together for my liking learned i could put more than one
// then i read the requiments again had to remove this
//  void placeholder(string name, string topic, int minutes)
//{
//	cout << fixed << setprecision(2);
//	cout << "*******************************\n";
//    cout << "Podcast Details" << endl;
//    cout << "Guest: " << name << endl;
//    cout << "Podcast: " << topic << endl;
//    cout << "Runtime: " << minutes << " minutes" << endl;
//	cout << "*******************************\n";
//   
//}

void announceGuest(string name)
{
    cout << "*******************************\n";
    cout << "Podcast Details" << endl;

    cout << left << setw(10) << "Guest:"   << name << endl;
}

void announceTopic(string topic)
{
    cout << left << setw(10) << "Podcast:" << topic << endl;
}

void announceRuntime(int minutes)
{
    cout << left << setw(10) << "Runtime:" << minutes << " minutes" << endl;
    cout << "*******************************\n";
}

