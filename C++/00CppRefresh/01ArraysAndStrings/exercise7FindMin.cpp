#include <iostream>
using namespace std;
int main()
{
     int arrayOfFive[5];
     for (int j = 0; j < 5; j++)
     {
        cout<<"Enter the Number " <<( j+1)<<endl ;
        cin>>arrayOfFive[j];
     }
    int smallestNumber = arrayOfFive[0];
    for (int i = 0; i < 5; i++)
    {
      if (smallestNumber > arrayOfFive[i])
      {
         smallestNumber = arrayOfFive[i];
      }
    }
    cout<<"The smallest number is "<<smallestNumber<<endl;
    return 0;
}