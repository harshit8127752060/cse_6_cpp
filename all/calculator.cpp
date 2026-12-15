#include <iostream>
using namespace std;

int main()
{   char op;
    double num1,num2,result;
    cout<<"Enter operation(+,-,*,/) : ";
    cin>>op;
    cout << "Enter first number : ";
    cin >>num1;
    cout << "Enter second number : ";
    cin >>num2;

    switch (op){

        case'+':
         result = num1 + num2;
         cout<<"Sum of two numbers :" <<result<< endl;
         break;

        case '-':
            result = num1 - num2;
            cout << "Subtraction of two numbers :" << result << endl;
            break;

        case '*':
            result = num1 * num2;
            cout << "Multiplication  of two numbers :" << result << endl;
            break;

        case '/':
            result = num1 / num2;
            cout << "Division of two numbers :" << result << endl;
            break;

            default :
            cout<<"#invalid opreator# ";
        }
    }