#include<iostream>
using namespace std;
//Function to input elements into the 2D array
void inputData(float arr[3][4]){
    cout<<"Enter 12 floating point numbers for the 2D Array:"<<endl;
    for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
        cin>>arr[i][j];
     }
    }
}
// Function to find the largest element in the first row
void LargestThirdRow(float arr[3][4], float &largest_third_row) {
    largest_third_row = arr[2][0];
    for(int j = 1; j < 4; j++) {
        if(arr[2][j] > largest_third_row) {
            largest_third_row = arr[2][j];
        }
    }
}
// Function to find the smallest element in the second row
void SmallestFirstRow(float arr[3][4], float &smallest_first_row) {
    smallest_first_row = arr[0][0];
    for(int j = 1; j < 4; j++) {
        if(arr[0][j] < smallest_first_row) {
            smallest_first_row = arr[0][j];
        }
    }
}


void Product(float largest_third_row, float smallest_first_row, float &product){
    product = largest_third_row * smallest_first_row;
}
int main(){
    float arr[3][4];
    float largest_third_row, smallest_first_row, product;


    inputData(arr);

    // Find the largest element in the third row
    LargestThirdRow(arr, largest_third_row);

    // Find the smallest element in the second row
    SmallestFirstRow(arr, smallest_first_row);

    // Calculate the product
    Product(largest_third_row, smallest_first_row, product);

    // Display the results
    cout << "Largest element in the first row: " << largest_third_row << endl;
    cout << "Smallest element in the second row: " << smallest_first_row << endl;
    cout << "Largest element from the third row and the smallest element from the first row : " << product << endl;

    return 0;
}


