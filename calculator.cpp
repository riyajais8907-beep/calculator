#include<iostream>
#include<math.h>
using namespace std;

int main()
{
    int num1,num2;
    char op;
    cout<<"Enter two numbers: ";
    cin>>num1>>num2;
    cout<<"enter operator :";
    cin>>op;

    switch(op)
    {
        case '+':
            cout<<num1+num2;
            break;
        case '-':
            cout<<num1-num2;
            break;
        case '*':
            cout<<num1*num2;
            break;
        case '/':
        if(num2!=0){
            cout<<num1/num2;
        }
        else{
            cout<<"Error: Division by zero is not allowed.";
        }
            break;
            case'%':
            if(num2!=0){
                cout<<num1%num2;
            }
            else{
                cout<<"Error: Division by zero is not allowed.";
            }
            break;
            case'^':
            cout<<pow(num1,num2);
            break;
        default:
            cout<<"Invalid operator";
    }
return 0;
}
    