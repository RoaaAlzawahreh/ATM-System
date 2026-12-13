//ATM for one person.....
#include<iostream>
using namespace std;

//start of the variables...
double balance=1000, deposite=0, withdraw=0;
int num, password=8888;
//end of the variables...

//to show the menu we use menu function...
//you can rename it as you want and you can even write it in the main function...
//we used void here because there is nothing to return...
void menu()
{
    cout<<"$$$$$$$$$$$$$$$$$"<<endl;
    cout<<"Balance enter : 1"<<endl;
    cout<<"Withdraw enter : 2"<<endl;
    cout<<"deposite enter : 3"<<endl;
    cout<<"Exist enter : 4"<<endl;
    cout<<"$$$$$$$$$$$$$$$$$"<<endl;
}

//the program will start from the main function first
int main()
{
    cout<<"Enter your password first : "<<endl;
    //here we used for because we don't want the program to stop when the user enter wrong password >.<
    for( ; ; )
{
    cin>>password;
    if(password==8888)
    {cout<<"Correct password you can continue"<<endl; break;}
    else
    {cout<<"Try again"<<endl; continue;}
}//the end of for sentence..
    
    //here we called menu function... 
     menu();
     for(int r=0;num!=4;r++){
     cin>>num;
     switch (num){
         case 1:
             cout<<"Your balance is : "<<balance<<endl;
             break;
         case 2:{
             cout<<"Your balance is : "<<balance<<endl;
             cout<<"How much you want to withdraw : "<<endl;
             cin>>withdraw;
             if(withdraw>balance)
                 cout<<"Sorry but your balance is not enough.";
             else
                 {balance-=withdraw; cout<<"Your balance after the withdraw : "<<balance<<endl;}
             break;}
         case 3:
             {
             cout<<"How much do you want to put in : "<<endl;
             cin>>deposite;
             balance+=deposite; cout<<"Your balance after the deposite : "<<balance<<endl;
             break;
             }
         case 4:
             break;
    }//the end of for sentence
    }//the end of switch sentence
//we can use void main function instead of int main function because we I didn't used return...
return 0;
}
