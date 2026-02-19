#include <iostream>
using namespace std;

void checkEvenOdd(int);

int main() {
    int num;

    cout<<"Enter an integer:";
    cin>>num;

    // Call the function to check even or odd
    checkEvenOdd(num);

    return 0;
}

// Function to check whether a number is even or odd
void checkEvenOdd(int num) {
    if (num % 2 == 0)
        cout<<"The number is even"<<" "<<num<<endl;
    else
        cout<<"The number is odd"<<" "<<num<<endl;
}
