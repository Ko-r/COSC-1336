// module7lab1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//Author: Robert Pena III
//Date: 11/23/2025
//description: This program allows users to track their favorite book
// by inputting and displaying book information using the booktracker class in booktracer.h
#include <iostream>
#include <string>
#include "bookTracer.h"

using namespace std;

int main(){
	bookTracker myBook;
	cout << "Book Tracker Application\n" << endl;
	
	
	
	// Update book information based on user input

	cout << "Enter title: " << endl;
	string title;
	getline(cin, title);
	myBook.setTitle(title);

	// Clear the input buffer before taking author input

	cout << "\nEnter Author: " << endl;
	string author;
	getline(cin, author);
	myBook.setAuthor(author);

	// Clear the input buffer before taking page count input

	cout << "\nEnter number of pages: " << endl;
	int pageCount;
	cin >> pageCount;
	myBook.setPageCount(pageCount);

	// Display updated book information
	cout << "\nFavorite book details:" << endl;
	myBook.displayInfo();
}
