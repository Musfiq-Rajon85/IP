#include<iostream>
using namespace std;

void EvenOdd(int num);

int main(){

   int number;

    cout<<"Enter an integer number:";
    cin>>number;

    // Calling the function
    EvenOdd(number);

    return 0;
}

void EvenOdd(int num){
    if (num % 2 == 0){
        cout <<num<<" is even."<<endl;
    } else {
        cout<<num << " is odd."<<endl;
    }
}

void Factorial(int n){
    int fact=1;
    if (n==0 || n==1){
        cout<<n<<"! = "<<n<< endl;

    }

    // Calculate factorial
    for (int i= 2;i<=n;i++) {
        fact*=i;
    }

    cout<<n<<"! = "<<fact<<endl;
}

int main(){
int number;
    cout<<"Enter a number to find its factorial:";
    cin>>number;

    Factorial(number);

    return 0;
}



void printTable() {
    int num =5;
    cout<<"Multiplication table of "<<num<< " "<<endl;
    for (int i=1;i<=10;i++) {
        cout<<num<<" * "<<i<<" = "<<(num*i)<<endl;
    }
}

// Main function
int main(){

    printTable();

    return 0;
}


