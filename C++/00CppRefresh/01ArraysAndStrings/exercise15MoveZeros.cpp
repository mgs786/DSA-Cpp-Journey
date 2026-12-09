#include <iostream>
using namespace std;
int main()
{
    int fiveIntegers[5];
    int position = 0;
    cout<<"Enter the five Integers "<<endl; 
    for(int i = 0; i<=4; i++)
    {
      cout<<"Enter the " << (i+1) << " integer"<<endl;
      cin>>fiveIntegers[i];  
    }
    //copy all non zero's to the front
    for(int i = 0; i<=4; i++)
    {
        if(fiveIntegers[i]!= 0)
        {
            fiveIntegers[position] = fiveIntegers[i];
            position++;
        }
        
    }
    //Fill the remaining positions with 0
    for(int i=position; i<5; i++)
    {
        fiveIntegers[i] = 0;
    }
     // Display the updated array
    cout << "Updated Array: ";

    for (int i = 0; i < 5; i++)
    {
        cout << fiveIntegers[i] << " ";
    } 

    return 0;
}