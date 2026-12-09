
#include <iostream>
using namespace std;

int main()
{
    int fiveInt[5];
    bool found = false;

    // Take five integers from the user
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter the " << (i + 1) << " integer: ";
        cin >> fiveInt[i];
    }

    // Select each number using the outer loop
    for (int i = 0; i < 5; i++)
    {
        int count = 0;

        // Count how many times the selected number appears
        for (int j = 0; j < 5; j++)
        {
            if (fiveInt[i] == fiveInt[j])
            {
                count++;
            }
        }

        // A count of one means the number does not repeat
        if (count == 1)
        {
            cout << "First non-repeating number: "
                 << fiveInt[i] << endl;

            found = true;
            break;
        }
    }

    // Print a message if no unique number was found
    if (found == false)
    {
        cout << "No non-repeating number found" << endl;
    }

    return 0;
}
