
#include <iostream>
using namespace std;

int main()
{
    // Store five integers in ascending order
    int fiveIntegers[5];

    // Start two pointers at opposite ends of the array
    int left = 0, right = 4;

    int target;
    bool found = false;

    // Read five integers from the user
    for(int i = 0; i < 5; i++)
    {
        cout << "Enter the " << (i + 1) << " integer " << endl;
        cin >> fiveIntegers[i];
    }

    // Read the target sum
    cout << "Enter the target: " << endl;
    cin >> target;

    // Continue searching while the pointers are different
    while(left < right)
    {
        // Check if the current pair matches the target
        if(fiveIntegers[left] + fiveIntegers[right] == target)
        {
            found = true;
            break;
        }
        // Sum is too large: move the right pointer left
        else if(fiveIntegers[left] + fiveIntegers[right] > target)
        {
            right--;
        }
        // Sum is too small: move the left pointer right
        else
        {
            left++;
        }
    }

    // Print the 1-based positions if a pair was found
    if(found)
    {
        cout << "Target Found " << (left + 1)
             << ", " << (right + 1) << endl;
    }
    else
    {
        cout << "Target not found!" << endl;
    }

    return 0;
}
