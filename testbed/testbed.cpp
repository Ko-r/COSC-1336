
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Patient {
	string name;
	int roomNumber;
	string condition;

};

void displayPatient(const vector<Patient>&);

void newroomNumber(vector<Patient>&, int roomNumber,   string);


int main(int argc, const char* argv) {
	Patient tempPat;
	vector<Patient> vPat;

	vPat.push_back({ "Percy",203,"cold" });



	tempPat.name = "Professor Percy";
	tempPat.roomNumber = 201;
	tempPat.condition = "Cold";

	cout << "Hello world" << endl;
	cout << "Patient name: " << tempPat.name << endl;
	cout << "Patient roomnumber: " << tempPat.roomNumber << endl;
	cout << "Patient condition: " << tempPat.condition << endl;

	for (Patient tempPatient : vPat) {
		cout << "Name" << tempPatient.name << endl;
		cout << "Roomnumber" << tempPatient.roomNumber << endl;
		cout << "Condition" << tempPatient.condition << endl;

	}
	
	displayPatient(vPat);

	//newroomNumber(vPat, "Percy", 404);

	return 0;
}
	void displayPatient(const vector<Patient>& name)
	{
		for ( const Patient& temp : name)
		{ 
			cout << "1: " << temp.name << endl;
			cout << "2: " << temp.roomNumber << endl;
			cout << "3: " << temp.condition << endl;

		}

	}

	void newroomNumber(vector<Patient>& patient, int roomNumber, string name) {
		for (Patient& temp : patient)
			if (temp.name == name) {
				temp.roomNumber = roomNumber;
				cout << temp.name << endl;
				return;
		}
	 }

