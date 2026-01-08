#pragma once
#include <iostream>
using namespace std;

class Pet
{
private:
	string name;
	int age;

public:
	Pet();
	Pet(string, int);
	
	void displayPet() const;

	//getters
	string getName() const;
	int getAge() const;

	//setters
	void setName(string);
	void setAge(int);


};

