#include <iostream>
using namespace std;
int main()
{
    int number, product = 1;
    cout<<"Enter a non-negitive number"<<endl;
    cin>>number;
        while (number < 0)
            {
             cout<<"INVALID: Number must be non-negitive number"<<endl;
             cout<<"Enter a non-negitive number"<<endl;
             cin>>number;
            }
        for (int i = 1; i <= number; i++)
            {
              product = product * i;
            }
    cout <<"Factorial of "<<number <<" is "<< product<<endl;
    
    return 0;
}