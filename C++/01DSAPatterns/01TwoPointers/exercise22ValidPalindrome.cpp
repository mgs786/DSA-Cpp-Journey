
#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Read the complete line, including spaces
    string lineOfText;
    cout << "Enter a complete line of text" << endl;
    getline(cin, lineOfText);

    // Assume the string is a palindrome until a mismatch is found
    bool found = true;

    // Two pointers: beginning and end of the string
    int left = 0, right = lineOfText.length() - 1;

    // Continue until both pointers meet or cross
    while(left < right)
    {
        // Skip a space on the left
        if(lineOfText[left] == ' ')
        {
            left++;
        }
        // Skip a space on the right
        else if(lineOfText[right] == ' ')
        {
            right--;
        }
        // Matching characters: move both pointers inward
        else if(lineOfText[left] == lineOfText[right])
        {
            left++;
            right--;
        }
        // Different characters: not a palindrome
        else
        {
            found = false;
            break;
        }
    }

    // Print the result after checking the entire string
    if(found == true)
    {
        cout << "Valid Palindrome" << endl;
    }
    else
    {
        cout << "Not a Palindrome" << endl;
    }

    return 0;
}
