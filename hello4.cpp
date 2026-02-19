#include<iostream>
using namespace std;

void multiplyNumbers(double number1,double number2)
{
    double product=number1*number2;
    cout<<"The product of two number is"<<"="<<product<<endl;
}
int main()
{
    double number1,number2;
    cout<<"Enter the first number"<<endl;
    cin>>number1;
    cout<<"Enter the second number"<<endl;
    cin>>number2;
    multiplyNumbers(number1,number2);

    return 0;
}
