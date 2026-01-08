#pragma once
#include <string>
#include <iostream>
using namespace std;
// Define the bookTracker class here
class bookTracker
{// Attributes: title, author, pageCount
private:
	string title;
	string author;
	int pageCount;
	
public:
	
	bookTracker();
	bookTracker(string, string, int);

	void displayInfo() const;
	// Getters and Setters
	string getTitle() const;
	string getAuthor() const;
	int getPageCount() const;
	// Setters
	void setTitle(string);
	void setAuthor(string);
	void setPageCount(int);


};

