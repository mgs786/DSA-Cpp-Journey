#include <iostream>
using namespace std;
int main()
{
    int fiveDistinctNumber[5];
    int sumOfArray = 0, missingNumber = 0;
    int target = 21;
    
    cout<<"Enter five numbers from 1-6 "<<endl;
    for(int i=0; i<=4; i++)
    {
        cout<<"Enter " <<(i+1) <<" number."<<endl;
        cin>>fiveDistinctNumber[i];
    }
    
    for(int i=0; i<=4; i++)
    {
        sumOfArray+=fiveDistinctNumber[i];
    }
    missingNumber = target - sumOfArray;
    cout<<"The missing number is "<<missingNumber<<endl; 
    return 0; 
}