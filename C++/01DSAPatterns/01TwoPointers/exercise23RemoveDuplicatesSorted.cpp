
#include <iostream>
using namespace std;

int main()
{
    // Store seven integers in ascending order
    int sevenIntegers[7];

    // Read the seven integers
    cout << "Enter the seven integers in ascending order" << endl;

    for(int i = 0; i < 7; i++)
    {
        cout << "Enter the " << (i + 1) << " element" << endl;
        cin >> sevenIntegers[i];
    }

    // 'write' points to the last unique element
    int write = 0;

    // 'read' scans the array starting from the second element
    for(int read = 1; read < 7; read++)
    {
        // If a new unique value is found
        if(sevenIntegers[read] != sevenIntegers[write])
        {
            // Move to the next position for a unique value
            write++;

            // Copy the unique value into that position
            sevenIntegers[write] = sevenIntegers[read];
        }
    }

    // The unique count is the last unique index + 1
    cout << "Unique count: " << (write + 1) << endl;

    cout << "Unique elements: ";

    // Print only the unique portion of the original array
    for(int i = 0; i <= write; i++)
    {
        cout << sevenIntegers[i] << " ";
    }

    cout << endl;

    return 0;
}
