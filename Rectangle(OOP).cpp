#include<iostream>
using namespace std;
class Rectangle{
    private:
    int length;
    int width;
    public:
    Rectangle (){
        cout<<"This is default constructor"<<endl;
    }
    void setData(int x,int y){//setter function
        length=x;
        width=y;
    }
    int getArea(){//getter function
        return length*width;
    }

    ~Rectangle(){
        cout<<"This is Distructor"<<endl;
    }
};
int main(){
        Rectangle obj(5,6);
    cout<<" "<<obj.getArea();
    return 0;
}

