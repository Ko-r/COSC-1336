#include "bookTracer.h"
// Implement the bookTracker class methods here
bookTracker::bookTracker()
{
	title = "Unknown";
	author = "Unknown";
	pageCount = 0;
}

bookTracker::bookTracker(string pTitle, string pAuthor, int ppageCount)
{
	title = pTitle;
	author = pAuthor;
	pageCount = ppageCount;
}
// Display book information
void bookTracker::displayInfo() const
{
	cout << "Title: " << title << endl;
	cout << "Author: " << author << endl;
	cout << "Page Count: " << pageCount << endl;
}
// Getters
string bookTracker::getTitle() const
{
	return title;
}
// Getters
string bookTracker::getAuthor() const
{
	return author;
}
// Getters
int bookTracker::getPageCount() const
{
	return 0;
}


// Setters
void bookTracker::setTitle(string pTitle)
{
	title = pTitle;
}
// Setters
void bookTracker::setAuthor(string pAuthor)
{
	author = pAuthor;
}
// Setters
void bookTracker::setPageCount(int ppageCount)
{
	pageCount = ppageCount;
}
