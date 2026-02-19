#include<iostream>
using namespace std;

// Function prototypes
void multiplication(float a, float b);
void division(float a, float b);

int main() {
    multiplication(5, 4);
    division(10, 5);
    return 0;
}


void multiplication(float a,float b) {
    float multi = a * b;
    cout<<"Multiplication: " <<multi<<endl;
}

void division(float a, float b) {
    float div = a / b;
    cout << "Division: " << div << endl;
}
