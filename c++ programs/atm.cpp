#include <iostream>
using namespace std;
int main()
{
   int bal, dep, wtd, cho;
    cout<<"ENTER YOUR INITIAL BALANCE: ";
        cin>>bal;
    cout<<"\n ATM MENU: \n 1. CASH WITHDRAW. \n 2. CHECK YOUR BALANCE. \n 3. DEPOSIT CASH. \n ENTER YOUR CHIOCE:   ";
        cin>>cho;
if(cho==1) 
    { cout<<"\n PLEASE ENTER YOUR AMOUNT = ";
        cin>>wtd;
      if(wtd<=bal)
        {
            cout<<"\n WITHDRAWAL SUCCESSFUL";
            cout<<"\nREMAINING BALANCE = "<<bal-wtd;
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
    }       
if(cho==3)
    {
        cout<<"\n ENTER YOUR AMOUNT";
        cin>>dep;
        cout<<"\n AMOUNT DEPOSITED IS ="<<dep;
        cout<<"\n YOUR NEW BALANCE IS = "<<dep+bal;
    }
    return 0;
}