
#include <iostream>
using namespace std;

int main()
{
    // Store one non-negative integer and initialize the digit sum
    int nonNegNum, totalOfNum = 0;

    // Read the integer from the user
    cout << "Enter a single non-negative integer: " << endl;
    cin >> nonNegNum;

    // Extract and add digits until no digits remain
    while(nonNegNum > 0)
    {
        // Add the final digit to the running total
        totalOfNum += nonNegNum % 10;

        // Remove the final digit using integer division
        nonNegNum = nonNegNum / 10;
    }

    // Display the sum of all digits
    cout << "The sum of the digits is: "
         << totalOfNum << endl;

    return 0;
}
