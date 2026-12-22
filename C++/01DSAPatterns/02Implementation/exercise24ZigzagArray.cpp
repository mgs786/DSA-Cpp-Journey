
#include <iostream>
using namespace std;

int main()
{
    // Store seven integers and five zigzag results
    int sevenIntegers[7];
    int result[5];

    // Read seven integers from the user
    cout << "Enter the seven integers." << endl;

    for(int i = 0; i < 7; i++)
    {
        cout << "Enter the " << (i + 1) << " integer." << endl;
        cin >> sevenIntegers[i];
    }

    // Check every group of three consecutive integers
    for(int i = 0; i < 5; i++)
    {
        // Check if the middle integer is greater than
        // both neighbors OR smaller than both neighbors
        if((sevenIntegers[i + 1] > sevenIntegers[i] &&
            sevenIntegers[i + 1] > sevenIntegers[i + 2])
            ||
           (sevenIntegers[i + 1] < sevenIntegers[i] &&
            sevenIntegers[i + 1] < sevenIntegers[i + 2]))
        {
            // The group forms a zigzag
            result[i] = 1;
        }
        else
        {
            // The group does not form a zigzag
            result[i] = 0;
        }
    }

    // Print the five zigzag results
    cout << "1 for zigzag and 0 for not zigzag." << endl;

    for(int i = 0; i < 5; i++)
    {
        cout << result[i] << " ";
    }

    cout << endl;

    return 0;
}
