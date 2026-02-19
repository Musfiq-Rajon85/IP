#include<iostream>
using namespace std;
int main()
{
    int A[2][2],B[2][2];
    cout<<"Enter the elements for the matrix"<<endl;

    for(int row=0;row<2;row++)
    {
        for(int col=0;col<2;col++)
        {
           cout<<"A["<<row<<"]["<<col<<"]=";
            cin>>A[row][col];
        }
    }
    //Printing A matrix
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            cout<<A[row][col]<<" ";
        }
        cout<<endl;
    }
    for(int row=0;row<2;row++)
    {
        for(int col=0;col<2;col++)
        {
           cout<<"B["<<row<<"]["<<col<<"]=";
            cin>>B[row][col];
        }
    }
    //Printing B matrix
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            cout<<B[row][col]<<" ";
        }
        cout<<endl;
    }
    float sum=0;
    for(int row=0;row<2;row++)
    {
        for(int col=0;col<2;col++)
        {
            sum=sum+[row][col];
        }
        cout<<"Sum of 2nd array is"<<sum<<endl;
    }
    float average=sum/(row*col);
    cout<<"Average of elements"<<average<<endl;
    return 0;
}
