#include<iostream>
using namespace std;
void checkPrime(int num){
       bool isPrime=true;
//0 and 1 are not prime numbers
if(num<=1){
         isPrime=false;
}
else{
        for(int i=2;i<=num/2;i++)
        {
            if(num%i==0)
            {
                isPrime=false;
                break;
            }
        }
    }
    //Displaying the result
    if(isPrime)
        cout<<"The number is a prime number"<<num<<endl;
    else
        cout<<"The number is not a prime number"<<num<<endl;
    }
    int main()
    {
        int number;
        cout<<"Enter a positive integer";
        cin>>number;
        //Calling the function to check if the number is prime or not
        checkPrime(number);

        return 0;
    }
