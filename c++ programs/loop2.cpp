#include<iostream>
using namespace std;
int main()
{
    int  pin, cho;
    long bal, dep, wtd;
    cout<<"PLEASE ENTER YOUR CARD....."<<endl;
    cout<<"PLEASE ENTER YOUR 4 DIGIT PIN = ";
    cin>>pin;
    if(pin>=1000 && pin<=9999){
        cout<<"\nPLEASE ENTER YOUR INITIAL  BALANCE = ";
        cin>>bal;
        cout<<"\n ATM MENU: \n 1. CASH WITHDRAW. \n 2. CHECK YOUR BALANCE. \n 3. DEPOSIT CASH. \n 4. EXIT \n ENTER YOUR CHIOCE:   ";
        cin>>cho;
if(cho>0 && cho<5){
    if(cho==1) 
    { cout<<"\n PLEASE ENTER YOUR AMOUNT = ";
        cin>>wtd;
      if(wtd<=bal)
        {
            cout<<"\n WITHDRAWAL SUCCESSFUL";
            cout<<"\nREMAINING BALANCE = "<<bal-wtd;
            cout<<"THANK YOU FOR USING OUR SERVICES..."; 
        }  
      else
        {
            cout<<"\n INSUFFICIENT BALANCE!";
            cout<<"\n YOUR BALANCE IS = "<<bal;
        }  

    }   
 if(cho==2)
     {
          cout<<"\nYOUR BALANCE IS = "<<bal;
          cout<<"THANK YOU FOR USING OUR SERVICES...";
    }       
if(cho==3)
    {
        cout<<"\n ENTER YOUR AMOUNT";
        cin>>dep;
        cout<<"\n AMOUNT DEPOSITED IS ="<<dep;
        cout<<"\n YOUR NEW BALANCE IS = "<<dep+bal;
        cout<<"THANK YOU FOR USING OUR SERVICES...";
    }
if(cho==4)
{
    cout<<"THANK YOU FOR USING OUR SERVICES...";
}

    }
    else{
        cout<<"ERROR.....\n PLEASE ENTER A VALID CHOICE.";
       
    }
}
else{
    cout<<"ERROR....."<<endl;
    cout<<"PLEASE ENTER A VALID PIN";
}
    return 0;
}