#include <iostream>
using namespace std;
int main ()
{
    bool found = false;
    int array[5];
    int numberToSearch;
    for (int k = 0; k < 5; k++)
    {
        cout<<"Enter  Number " << k+1<< " to Search" <<endl;
        cin>>array[k];
    }
    cout<<"Which number do you want to search? "<<endl;
    cin>>numberToSearch;
    for (int l = 0; l < 5; l++){
        if (numberToSearch == array[l])
            {
                cout<<"Number found At index "<< l<<endl;
                found = true;
                break;
            }
    }
    if (found == false)
    {
        cout<<"Number not found"<<endl;
    }
        

    return 0;
}