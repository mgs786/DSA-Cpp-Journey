
#include <iostream>
using namespace std;

int main()
{
    int fiveIntegers[5];
    bool notSorted = false;

    // Take five integers from the user
    cout << "Enter five integers: " << endl;
    for(int i = 0; i < 5; i++)
    {
        cout << "Enter the " << (i + 1) << " integer" << endl;
        cin >> fiveIntegers[i];
    }

    // Compare each element with the next element
    for(int i = 0; i < 4; i++)
    {
        // If the current number is greater, the array is not sorted
        if(fiveIntegers[i] > fiveIntegers[i + 1])
        {
            notSorted = true;
            break;
        }
    }

    // Display the result
    if(notSorted)
    {
        cout << "Array is not sorted" << endl;
    }
    else
    {
        cout << "Array is sorted" << endl;
    }

    return 0;
}
