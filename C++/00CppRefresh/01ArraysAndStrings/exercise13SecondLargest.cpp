
#include <iostream>
using namespace std;

int main()
{
    int number[5], highestNumber, secondHighestNumber;
    bool found = false;

    cout << "Enter the Five Numbers" << endl;

    // Getting the numbers from the user
    for (int i = 0; i <= 4; i++)
    {
        cout << "Enter the " << (i + 1) << " number " << endl;
        cin >> number[i];
    }

    // Finding the highest number
    highestNumber = number[0];

    for (int i = 0; i <= 4; i++)
    {
        if (number[i] > highestNumber)
        {
            highestNumber = number[i];
        }
    }

    // Finding the first number smaller than the highest
    for (int i = 0; i <= 4; i++)
    {
        if (number[i] < highestNumber)
        {
            secondHighestNumber = number[i];
            found = true;
            break;
        }
    }

    // Finding the second highest distinct number
    if (found)
    {
        for (int i = 0; i <= 4; i++)
        {
            if (number[i] < highestNumber &&
                number[i] > secondHighestNumber)
            {
                secondHighestNumber = number[i];
            }
        }

        cout << "The highest Number is "
             << highestNumber << endl;

        cout << "The Second Highest Number is "
             << secondHighestNumber << endl;
    }
    else
    {
        cout << "The highest Number is "
             << highestNumber << endl;

        cout << "No second largest distinct number exists."
             << endl;
    }

    return 0;
}
