
#include <iostream>
using namespace std;

int main()
{
    int fiveIntegers[5];
    int target;

    // Take five integers from the user
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter the " << (i + 1) << " integer: ";
        cin >> fiveIntegers[i];
    }

    // Ask the user for the target number
    cout << "Enter the Target number: ";
    cin >> target;

    bool found = false;

    // Outer loop selects the first number
    for (int i = 0; i < 5; i++)
    {
        // Inner loop checks numbers after the selected number
        for (int j = i + 1; j < 5; j++)
        {
            // Check whether the two numbers add up to the target
            if (fiveIntegers[i] + fiveIntegers[j] == target)
            {
                cout << "Target found!" << endl;
                cout << fiveIntegers[i] << " "
                     << fiveIntegers[j] << endl;

                found = true;
                break;
            }
        }

        // Stop the outer loop once a pair is found
        if (found == true)
        {
            break;
        }
    }

    // Print a message if no pair was found
    if (found == false)
    {
        cout << "No Target Found" << endl;
    }

    return 0;
}
