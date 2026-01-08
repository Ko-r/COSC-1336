//Author: Robert Pena III
//Date: 12/10/2025
//Description: This program manages a collection of podcasts, allowing users to add, view, search, and sort them.
// while ensuring input validation.

#include "Validation.h"
#include "Podcast.h"
#include <vector>
#include <algorithm>
#include <iostream>
#include <string>

using namespace std;


// Function prototypes
void loadSamplePodcasts(vector<Podcast>&);
void addPodcast(vector<Podcast>&);
void sortByDuration(vector<Podcast>&);
void viewPodcasts(const vector<Podcast>&);
void searchByTitle(const vector<Podcast>&);

int main()
{
	// Podcast collection
    vector<Podcast> podcasts;
    int choice;
	// Load sample podcasts
    loadSamplePodcasts(podcasts);

   
    do {
		// Display menu
        cout << "\nMenu:\n";
        cout << "1. Add Podcast\n";
        cout << "2. View Podcasts\n";
        cout << "3. Search by Title\n";
        cout << "4. Sort by Duration\n";
        cout << "5. Exit\n";
        choice = getValidatedInt("Enter choice: ", 1, 5);

		// menu choice
        switch (choice) {
        case 1:
            //add podcast
            addPodcast(podcasts);

            break;
        case 2:
            //display
            viewPodcasts(podcasts);
            break;
        case 3:
            // Search

			searchByTitle(podcasts);

            break;
        case 4:
            // Sort
            sortByDuration(podcasts);

            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 5);


}

// Search podcasts by title
void searchByTitle(const vector<Podcast>& podcasts) {
	string searchTitle;
    cout << "Enter title to search: ";
	getline(cin, searchTitle);
	bool found = false;

    for (int i = 0; i < podcasts.size(); i++) {
        if(podcasts[i].getTitle() == searchTitle) {
            podcasts[i].displayInfo();
            return;
		}
    }
    if (!found) {
		cout << "Podcast not found.\n";
    }
    
}

// Sort podcasts by duration
void sortByDuration(vector<Podcast>& list) {
    if (list.empty()) {
        cout << "No podcasts to sort.\n";
        return;
    }

    // Use lambda to compare durations
    sort(list.begin(), list.end(), [](const Podcast& a, const Podcast& b) {
        return a.getDuration() < b.getDuration();
        });

    cout << "Podcasts sorted by duration.\n";
}
// Add a new podcast
void addPodcast(vector<Podcast>& podcasts)
{
    string title = getValidatedString("Title: ");
    string host = getValidatedString("Author: ");
    int duration = getValidatedInt("Duration (minutes): ", 1, 1000);

    podcasts.push_back(Podcast(title,host,duration));
}

// View all podcasts
void viewPodcasts(const vector<Podcast>& podcastList) {
    if (podcastList.empty()) {
        cout << "No podcasts available to display.\n";
        return;
    }

    cout << "\nPodcasts:\n";
    for (const Podcast& p : podcastList) {
        p.displayInfo();
    }
  
}void loadSamplePodcasts(vector<Podcast>& list) {
    list.push_back(Podcast("Tech Today", "Kevin Roark", 35));
    list.push_back(Podcast("History Uncovered", "James Brown", 50));
    list.push_back(Podcast("C++ Data Structures", "Everett Percy", 45));
    list.push_back(Podcast("Coffee and Code", "Don Shin", 25));
    list.push_back(Podcast("Space Talk", "Dr. Nasa", 60));
    list.push_back(Podcast("Tech Hacks Daily", "Cecilia Gushiken", 30));

    cout << "6 sample podcasts loaded successfully.\n";
}
