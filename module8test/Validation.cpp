#include "Validation.h"

// Get a validated integer from the user within a specified range
int getValidatedInt(string prompt, int min, int max) {
    int value;
    bool valid = false;

    do {
        cout << prompt;
        cin >> value;

        // Check if input failed or if value is out of range
        if (cin.fail() || value < min || value > max) {
            cout << "Invalid input. Please enter a number between "
                << min << " and " << max << ".\n";

            // Clear error flag
            cin.clear();

            // Discard any remaining characters in the input buffer
            cin.ignore(1000, '\n');
        }
        else {
            valid = true; // Input is good
        }
    } while (!valid);

    // Clear leftover newline character
    cin.ignore(1000, '\n');

    return value;
}


// Get a validated string from the user
string getValidatedString(string prompt)
{
    string input;
    
    while (true)
    {
        cout << prompt;
        getline(cin, input);

        if (input.length() > 0) {
            return input;

        }
        cout << "Input cannot be empty. Please try again" << endl;

    }


}
