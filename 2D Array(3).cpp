#include<iostream>
using namespace std;
int main()
{
    int A[2][2],B[2][2];
    cout<<"Enter the elements for the matrix A"<<endl;

    for(int row=0;row< 2;row++)
    {
        for(int col=0;col<2;col++)
        {
           cout<<"A["<<row<<"]["<<col<<"] =";
           cin>>A[row][col];
        }
    }

    // Printing matrix A
    cout<<"Matrix A :"<<endl;
    for(int row=0;row< 2;row++)
    {
        for(int col=0;col<2;col++)
        {
            cout<<A[row][col]<<" ";
        }
        cout<<endl;
    }

    cout<<"Enter the elements for the matrix B"<<endl;

    for(int row=0;row<2;row++)
    {
        for(int col=0;col<2;col++)
        {
           cout<<"B["<<row<< "]["<<col<< "] = ";
           cin>>B[row][col];
        }
    }

    // Printing matrix B
    cout<<"Matrix B :"<<endl;
    for(int row=0;row<2;row++)
    {
        for(int col=0;col<2;col++)
        {
            cout<<B[row][col]<< " ";
        }
        cout<<endl;
    }

    float sum = 0;
    for(int row = 0; row < 2; row++)
    {
        for(int col = 0; col < 2; col++)
        {
            sum=sum+A[row][col];
        }
    }
    cout << "Sum of elements in matrix A : " << sum << endl;

    float average = sum /4; // 4 elements in a 2x2 matrix
    cout << "Average of elements in matrix A : " << average << endl;

    return 0;
}
