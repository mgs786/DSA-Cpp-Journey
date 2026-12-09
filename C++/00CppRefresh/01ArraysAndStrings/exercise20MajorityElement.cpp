
#include <iostream>
using namespace std;

int main()
{
    int fiveIntegers[5];
    int majorityThreshold = 2;
    bool found = false;

    // Take five integers from the user
    for(int i = 0; i < 5; i++)
    {
        cout << "Enter the " << (i + 1) << " Integer " << endl;
        cin >> fiveIntegers[i];
    }

    // Select each number in the array
    for(int i = 0; i < 5; i++)
    {
        // Reset the counter for each selected number
        int counter = 0;

        // Count how many times the selected number appears
        for(int j = 0; j < 5; j++)
        {
            if(fiveIntegers[i] == fiveIntegers[j])
            {
                counter++;
            }
        }

        // Check whether the number appears more than half the time
        if(counter > majorityThreshold)
        {
            found = true;
            cout << "Majority element: " << fiveIntegers[i] << endl;
            break;
        }
    }

    // No majority element was found after checking the array
    if(found == false)
    {
        cout << "No majority element" << endl;
    }

    return 0;
}
