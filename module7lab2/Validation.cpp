#include "Validation.h"
// Function to get validated health input
int getValidatedHealth(string prompt, int min, int max)
{
	int value;
	cout << prompt;
	cin >> value;

	while (value < min || value > max)
	{
		cout << "Invalid input. " << prompt;
		cin >> value;
	}
	// return validated value
	return value;
}
int choice;	
// Function to get validated character type
string getValidatedType()
{
	// Display type options
	cin >> choice;

	switch (choice)
	{
		case 1:
			return "Warrior";
break;
		case 2:
			return "Mage";
break;
		case 3:
			return "Rogue";
break;
		default:
			cout << "Invalid choice. Please enter 1,2, or 3: ";
		
return getValidatedType();
}

}
