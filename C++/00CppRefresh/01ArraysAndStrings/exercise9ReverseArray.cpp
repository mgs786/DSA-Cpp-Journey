//Two pointer reversal VERY IMPORTANT
#include <iostream>
using namespace std;
int main()
{
    int left = 0, right = 4, temp;
    int arrayOfFiveIntegers[5];
    cout<<"Enter Five number"<<endl;
    for (int i = 0; i <=4; i++)
    {
        cout<<"Enter the Number " << (i+1)<<endl;
        cin>>arrayOfFiveIntegers[i];
    }
    while (left < right)
    {
        temp = arrayOfFiveIntegers[left];
        arrayOfFiveIntegers[left] = arrayOfFiveIntegers[right];
        arrayOfFiveIntegers[right]  = temp;
        
        
        left++;
        right--;
    }
    cout<<"Reveresed Array"<<endl;
    for (int i = 0; i <=4; i++)
    {
      cout<< arrayOfFiveIntegers[i]<<endl;
    }
    


    return 0;

}
