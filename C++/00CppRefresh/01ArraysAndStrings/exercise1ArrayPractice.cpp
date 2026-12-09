#include <iostream>
using namespace std;
int main (){
    int arrayOfFiveIntegers[5];
    int numberToSearch;
    for (int i = 0; i < 5; i++)
    {
        cout<<"Enter the number "<<(i+1)<<endl;
        cin>>arrayOfFiveIntegers[i];
    }
    cout<<"Enter the number to search "<<endl;
    cin>>numberToSearch;
    int highestNumber = arrayOfFiveIntegers[0];
    int smallestNumber = arrayOfFiveIntegers[0];
    int sumOfAllNumbers = 0;
    //Finding the highest number
    for(int k = 1; k <=4; k++)
    {
        if (arrayOfFiveIntegers[k] > highestNumber)
        {
            highestNumber = arrayOfFiveIntegers[k];
        }
        
    }
    //Finding the smallest number
    for(int k = 1; k <=4; k++)
    {
        if (arrayOfFiveIntegers[k] < smallestNumber)
        {
            smallestNumber = arrayOfFiveIntegers[k];
        }
        
    }
    //Finding the sum of all number
    for (int l = 0; l <=4; l++)
    {
        sumOfAllNumbers += arrayOfFiveIntegers[l];
    }
    //Find the number
    bool found = false;
    for (int n = 0; n<=4; n++)
    {
        if (arrayOfFiveIntegers[n] == numberToSearch)
        {
            cout<<"Number Found at index " << n << endl;
            found = true;
            break;
        }
    }
    if (found == false)
    {
        cout<<"Number not found "<<endl;
    }

    cout<<"The highest Number is "<< highestNumber<<endl;
    cout<<"The smallest Number is "<< smallestNumber<<endl;
    cout<<"The sum of all numbers Number is "<< sumOfAllNumbers<<endl;
    return 0;
}