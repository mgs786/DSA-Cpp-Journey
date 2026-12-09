#include <iostream>
using namespace std;
int main()
{
    int fiveInt[5];
    int position = 0;
    for (int i = 0; i<=4; i++)
    {
        cout<<"Enter the "<< (i+1)<< " integer"<<endl;
        cin>>fiveInt[i];
    }
    for (int i=0; i<=4;i++)
    {
        for(int j=1;j<=5;j++)
        {
           if(fiveInt[i] != fiveInt[j])
           {
            cout<<fiveInt[i];
           } 
        }
    }
    return 0;
}