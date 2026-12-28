
#include <iostream>
using namespace std;

int main()
{
    // Store six non-negative integers and initialize the total count
    int sixNonNegNum[6], count = 0;

    // Read six integers from the user
    for(int i = 0; i < 6; i++)
    {
        cout << "Enter the " << (i + 1) << " integer: " << endl;
        cin >> sixNonNegNum[i];
    }

    // Examine each integer in the array
    for(int i = 0; i < 6; i++)
    {
        // Create a copy so the original array remains unchanged
        int num = sixNonNegNum[i];

        // Continue until all digits have been examined
        while(num > 0)
        {
            // Extract the last digit
            int digit = num % 10;

            // Check whether the digit is 7
            if(digit == 7)
            {
                // Optional debugging output
                // cout << "The number " << sixNonNegNum[i]
                //      << " contains the digit 7." << endl;

                // Count this integer once, then stop examining its digits
                count++;
                break;
            }
            else
            {
                // Remove the last digit
                num = num / 10;
            }
        }
    }

    // Display the total number of integers containing digit 7
    cout << "Total integers containing the digit 7: "
         << count << endl;

    return 0;
}
