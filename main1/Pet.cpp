#include "Pet.h"

Pet::Pet()
{
	name = "Unkown";
	age = 0;

}

Pet::Pet(string pName, int pAge)
{
	name = pName;
	age = pAge;
}

void Pet::displayPet() const
{
	cout << "Name" << name << endl;
	cout << "Age" << age << endl;
}

string Pet::getName() const
{
	return name;
}

int Pet::getAge() const
{
	return age;
}
//setters
void Pet::setName(string pName)
{
	name = pName;
}

void Pet::setAge(int pAge)
{
	age = pAge;
}
