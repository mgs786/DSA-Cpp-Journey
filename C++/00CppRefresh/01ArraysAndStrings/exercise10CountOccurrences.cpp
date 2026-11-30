#include <iostream>
using namespace std;
int main()
{
    int arrayOfFiveintegers[5];
    int number = 0, count = 0;
    cout<<"Enter five integers "<<endl;
    for (int i = 0; i<=4; i++)
    {
        cout<<"Enter the "<<(i+1) <<" Integer"  <<endl;
        cin>>arrayOfFiveintegers[i];
    }
    cout<<"Which number would you like to count?"<<endl;
    cin>>number;
    for (int i = 0; i<=4; i++)
    {
        if(number == arrayOfFiveintegers[i])
        {
            count++;
        }
        
    }
    if (count == 0)
    {
        cout<<"Number does not exist"<<endl;
    }
    else
    {
        cout<<"The count is "<<count<<endl;
    }
    return 0;
}