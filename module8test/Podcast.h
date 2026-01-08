#pragma once
#include <string>
#include <iostream>
#include <vector>

using namespace std;

class Podcast
{
	private:
	string title;
	string host;
	int duration;
public:	
	Podcast();
	Podcast(string t, string h, int d);
	// Setters
	void setTitle(string);
	void setHost(string);
	void setDuration(int);
	// Getters
	string getTitle() const;
	string getHost() const;
	int getDuration() const;

	void displayInfo() const;

};

