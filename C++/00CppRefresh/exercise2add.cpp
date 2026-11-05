#include <iostream>
#include <string>
using namespace std;
//Exrercise 2

int main(){
    int number;
    char again;
    cout<<"Enter the number" <<endl;
    cin>>number;
    

    do {
        if (number % 2 == 0)
        {
            cout<<number <<" is Even " <<endl;
        }
    else
        {
            cout <<number << " is Odd" <<endl;
        }
     if (number > 0)
        {
            cout<<number <<" is positive"<<endl;
        }
    elseif (number == 0)
        {
            cout <<number << " is zero " <<endl;
        }
    else
        {
            cout<<number << " is negitive" <<endl;
        }

        cout << "Check another number? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    return 0;
}
     

     
    return 0;
}
