#include <iostream>
#include <cmath>
using namespace std;

 double PI = 3.14159;

double calculateRectangleArea(double length, double width){
    return length * width;
}

double calculateCircleArea(double radius){
    return PI * pow(radius, 2);
}

double calculateTriangleArea(double base, double height){
    return 0.5 * base * height;
}

int getChoice(){
    int choice;
    cout << "Select the shape to calculate the area:" << endl;
    cout << "1. Rectangle" << endl;
    cout << "2. Circle" << endl;
    cout << "3. Triangle" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    return choice;
}

void getRectangleInputs(double &length, double &width){
    cout << "Enter the length and width of the rectangle: ";
    cin >> length >> width;
}

void getCircleInput(double &radius) {
    cout << "Enter the radius of the circle: ";
    cin >> radius;
}

void getTriangleInputs(double &base, double &height) {
    cout<< "Enter the base and height of the triangle: ";
    cin>>base>>height;
}

int main(){
    int choice;
    double area;

    choice = getChoice();

    switch (choice){
        case 1:{
            double length, width;
            getRectangleInputs(length, width);
            area = calculateRectangleArea(length, width);
            cout << "Area of the rectangle: " << area << endl;
            break;
        }
        case 2:{
            double radius;
            getCircleInput(radius);
            area = calculateCircleArea(radius);
            cout << "Area of the circle: " << area << endl;
            break;
        }
        case 3:{
            double base, height;
            getTriangleInputs(base, height);
            area = calculateTriangleArea(base, height);
            cout << "Area of the triangle: " << area << endl;
            break;
        }
        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}
