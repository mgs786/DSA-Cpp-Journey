
#include <iostream>
using namespace std;

int main()
{
    // Declare the input number, target digit, and match counter
    int number, target, digit, counter = 0;

    // Read the number to examine
    cout << "Enter the number you would like to search: " << endl;
    cin >> number;

    // Read the target digit (0–9)
    cout << "Enter the digit you would like to find: " << endl;
    cin >> target;

    // Examine the digits until the number becomes zero
    while(number > 0)
    {
        // Extract the last digit
        digit = number % 10;

        // Count matching digits
        if(digit == target)
        {
            counter++;
        }

        // Remove the last digit
        number = number / 10;
    }

    // Check whether the target digit appeared at least twice
    if(counter >= 2)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return 0;
}
