#include <iostream>
using namespace std;
int main()
{
    int fiveElementArray[5];
    int sum = 0;
    cout<<"Enter Five numbers "<<endl;
    cin>>fiveElementArray[0];
    cin>>fiveElementArray[1];
    cin>>fiveElementArray[2];
    cin>>fiveElementArray[3];
    cin>>fiveElementArray[4];
    for (int i = 0; i <= 4; i++)
    {
        sum += fiveElementArray[i];
    }
    cout<<"The sum of the five numbers is " << sum <<endl;
    return 0;
}