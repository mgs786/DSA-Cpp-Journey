#include <iostream>
using namespace std;
int main()
{
    //bool found = false;
    int fiveItegers[5];
    cout<<"Enter the five integers "<<endl;
    for(int i = 0; i<=4; i++)
    {
      cout<<"Enter the "<<i+1 <<" Integer "<<endl;
      cin>>fiveItegers[i];  
    }
    for(int i=0; i<=4; i++)
    {
        bool found = false;
        for(int j = 0; j < i; j++)
        {
            if(fiveItegers[i] == fiveItegers[j])
            {
              found = true;
              break;
            }
        }
        if(found == false)
        {
        cout<<fiveItegers[i]<<endl;  
        }    
    }
    
 
    return 0;
}