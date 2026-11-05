//Exercise1
#include <iostream>
using namespace std;
int main(){
    double number1, number2;
    double sum, subtraction, divide, multiple;
    cout<<"Enter the First Number "<<endl;
    cin>> number1;
    cout<<"Enter the Second Number "<<endl;
    cin>> number2;
    while (number2 == 0)
        {
        cout<<"Enter the Second Number "<<endl;
        cin>> number2;
        }
    sum = number1 + number2;
    subtraction = number1 - number2;
    multiple = number1 * number2;
    divide = number1 / number2;
    cout << " The sum of the two numbers is " << sum <<endl;
    cout << " The subtraction of the two numbers is " << subtraction <<endl;
    cout << " The multiplication of the two numbers is " << multiple <<endl;
    cout << " The divde of the two numbers is " << divide <<endl;
    return 0;
}