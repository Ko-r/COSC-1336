#include "Podcast.h"
#include <string>
#include <iostream>

Podcast::Podcast()
{
	title = "";
	host = "";
	duration = 0;

}

Podcast::Podcast(string t, string h, int d)
{
	title = t;
	host = h;
	duration = d;
}
void Podcast::setTitle(string t)
{
	title = t;
}

void Podcast::setHost(string h)
{
	host = h;
}

void Podcast::setDuration(int d)
{
	duration = d;
}

string Podcast::getTitle() const
{
	return title;
}

string Podcast::getHost() const
{
	return host;
}

int Podcast::getDuration() const
{
	return duration;
}


void Podcast::displayInfo() const
{
	cout << "Podcast Title: " << title << endl;
	cout << "Host: " << host << endl;
	cout << "Duration: " << duration << " minutes" << endl;
}
