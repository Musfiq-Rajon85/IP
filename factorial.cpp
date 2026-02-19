#include <iostream>
using namespace std;

void Factorial(int n) {
    int fact=1;

    // Special cases for 0 and 1
    if (n==0 || n==1) {
        cout<< n<<"! = "<<n<< endl;

    }

    // Calculate factorial
    for (int i= 2;i<=n;i++) {
        fact*=i;
    }

    cout<<n<<"! = "<<fact<<endl;
}

int main() {
    int number;
    cout << "Enter a number to find its factorial: ";
    cin >> number;

    Factorial(number);

    return 0;
}
