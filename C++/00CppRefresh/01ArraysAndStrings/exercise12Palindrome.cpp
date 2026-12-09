
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string word;
    bool found = true;
    int left = 0, right;

    cout << "Enter the word for palindrome check: ";
    cin >> word;

    right = word.length() - 1;

    while (left < right)
    {
        if (word[left] != word[right])
        {
            found = false;
            break;
        }

        left++;
        right--;
    }

    if (found == true)
    {
        cout << "The word is Palindrome: " << word << endl;
    }
    else
    {
        cout << "The word is not Palindrome: " << word << endl;
    }

    return 0;
}
