#include<iostream>
using namespace std;
int main()
{
int option;
float amount;
float balance=5000.00;//Initial Balance
do{
cout<<"Welcome to Simple ATM"<<endl;
cout<<"Withdraw Money"<<endl;
cout<<"Transfer Money"<<endl;
cout<<"Check Recent Transactions"<<endl;
cout<<"Exit"<<endl;
cout<<"Enter the option"<<endl;
cin>>option;
switch(option){
case 1:
cout<<"Enter the amount to withdraw";
cin>>amount;
if(amount>balance){
cout<<"Insufficient Balance"<<endl;
}
else{
balance -=amount;
cout<<"Withdrawal successful :"<<balance<<" "<<endl;
}
break;
case 2:
cout<<"Enter the amount to transfer"<<endl;
cin>>amount;
if(amount>balance){
cout<<"Insufficient balance"<<endl;
}
else{
balance -=amount;
cout<<"Transfer successful :"<<balance<<" "<<endl;
}
break;
case 3:
cout<<"Recent Transactions :"<<" "<<endl;
//Here you can implement the logic to display recent transactions
break;
case 4:
cout<<"Thank you for using our ATM :"<<" "<<endl;
default:
cout<<"Invalid Option"<<endl;
 }
}
while(true);
return 0;
}
