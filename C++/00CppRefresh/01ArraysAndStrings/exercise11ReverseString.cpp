#include <iostream>
using namespace std;
int main()
{
    string word;
    int left = 0;
    char temp; 
    int right = word.length();
    cout<<"Enter the word "<<endl;
    cin>>word;
    right = word.length() - 1;
    while(left < right)
    {
    temp = word[left];
    word[left] = word[right];
    word[right] = temp;
    left++;
    right--;
    }
    cout<<"Reversed word "<< word <<endl;
    return 0;
}