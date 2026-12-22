
#include <iostream>
using namespace std;

int main()
{
    // Store seven integers
    int sevenIntegers[7];

    // Read the integers from the user
    for(int i = 0; i < 7; i++)
    {
        cout << "Enter the " << (i + 1) << " integer." << endl;
        cin >> sevenIntegers[i];
    }

    // Calculate the sum of the first three consecutive elements
    int sum = sevenIntegers[0] + sevenIntegers[1] + sevenIntegers[2];

    // Initialize the maximum using the first window's sum
    int maxSum = sum;

    // Slide the window through the remaining four groups
    for(int i = 1; i < 5; i++)
    {
        // Remove the outgoing element and add the incoming element
        //we are basically removing the element we added earlier and then adding the next element  
        sum = sum - sevenIntegers[i - 1] + sevenIntegers[i + 2];

        // Update the maximum if the current sum is larger
        if(sum > maxSum)
        {
            maxSum = sum;
        }
    }

    // Display the largest sum of three consecutive elements
    cout << "Maximum sum of three consecutive integers: "
         << maxSum << endl;

    return 0;
}
