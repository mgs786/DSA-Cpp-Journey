#include <iostream>
using namespace std;
int main ()
{
    int arrayOfFive[5];
    cout<<"Enter the 5 number "<<endl;
    cin>>arrayOfFive[0];
    cin>>arrayOfFive[1];
    cin>>arrayOfFive[2];
    cin>>arrayOfFive[3];
    cin>>arrayOfFive[4];
    int highestNumber = arrayOfFive[0];
    for (int i = 0; i < 51; i++)
    {
      if (highestNumber < arrayOfFive[i+1])
      {
         highestNumber = arrayOfFive[i+1];
      }
    }
    cout<<"The highest number is "<<highestNumber<<endl;

    return 0;
}