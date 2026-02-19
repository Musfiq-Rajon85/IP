#include<iostream>
using namespace std;
class Player{
    private:
    int jersey;
    int goal;
    public:
    void setvalue(int x,int y){
        jersey=x;
        goal=y;
    }
    void display(){
        cout<<"Jersey number is:"<<" "<<jersey<<endl;
        cout<<"Goal number is:"<<" "<<goal<<endl;
    }
};
int main()
{
    Player messi;
    Player neymer;

    messi.setvalue(10,100);
    neymer.setvalue(10,98);
    messi.display();
    neymer.display();
    return 0;
}

