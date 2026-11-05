#include <iostream>
using namespace std;
int main()
{
    int num, sum = 0;
    cout<<"Enter the a number (must be positive)"<<endl;
    cin>>num;
    while(num <= 0)
        {
         cout<<"Enter the a number (must be positive)"<<endl;
         cin>>num;
        }
    for ( int i = 0; i <= num; i++)
        {
          sum = sum + i;
        }
    cout <<"sum of numbers for 1 to " <<num<<" is "<<sum <<endl;
    return 0;
}