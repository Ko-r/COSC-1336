// COSCmoduel 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main() {
	//Boolean type
	bool isSunny = true;
	message += " world!";
	//character type
	char initial = 'R';
	//integer types
	short stundentCount = 25;
	int age = 39;
	long distance = 1000000;

	//floating point types
	float temperature = 26.3f;
	double pi = 3.14159;

	//output
	cout << "Boolean (isSunny): " << isSunny << endl;
	cout << "Character (initial): " << initial << endl;


	//output integers
	cout << "Integer types:" << endl;
	cout << " count of Students (short): " << stundentCount << endl;
	cout << " Age (int): " << age << endl;
	cout << " Distance (long): " << distance << endl;


	//output frat and double
	cout << "Floating point types:" << endl;
	cout << " Temperature (float): " << temperature << endl;
	cout << " Pi (double): " << pi << endl;

	cout << endl;
	
	return 0;


}

