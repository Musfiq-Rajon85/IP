#include <iostream>
using namespace std;

void Fibonacci(int n,int &result) {
    int A=0,B=1;
    if (n==0)
        result=A;
    else if (n==1)
        result=B;
    else {
        for (int i=2; i<=n;i++) {
            result=A+B;
             A=B;
             B=result;
        }
    }
}

int main() {
    int n;
    cout<<"Enter the value of n to find the nth Fibonacci term:";
    cin>>n;
    int fibterm;
    Fibonacci(n,fibterm);
    cout<<"The"<<n<<"th Fibonacci term is:"<<fibterm<<endl;

    return 0;
}
