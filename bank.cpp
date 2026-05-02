#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance = 0.0;

public:
void setBalance(double amount){
    balance=amount;
    }
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout<<"Your new account balance is: "<<getBalance()<<endl;
        }
        else
        {
            cout << "Amount entered should must be positive.\n"<<endl;
        }
    }
    void withdraw(double amount)
    {
        if (amount <= balance && amount > 0)
        {
             balance -= amount;
            cout<<"Withdrawl successfull."<<endl;
            cout<<"Your remaining account balance is: "<<getBalance()<<endl;
           
        }
        else
        {
            cout << "Amount entered must be within available account balance or greater than zero."<<endl;
        }
    }

    double getBalance() { return balance; }
};
int main()
{
    BankAccount acc;
    double initialAmount, amount, deposit, withdraw;
    int choice;
     bool contTransaction = true;
    bool contTransaction_2 = true;
   
 
    while(contTransaction_2){
    cout<<"Enter your account intial balance: ";
    cin>>initialAmount;
 if(initialAmount>0){
    acc.setBalance(initialAmount);
    contTransaction_2=false;
}
    else{
        cout<<"Please enter an valid amount."<<endl;
    }
}

    while (contTransaction)
    {
        cout<<endl;
        cout << "********** ATM-MENU **********" << endl;
        cout << "1. Deposit Amount." << endl;
        cout << "2. Withdraw Amount." << endl;
        cout << "3. Check Balance." << endl;
        cout << "4. Exit Menu." << endl;
        cout << "Please enter your choice: ";
        cin >> choice;

        if (choice > 0 && choice < 5)
        {
            if(choice==1){
                cout<<"Enter your amount to deposit: ";
                cin>>amount;
                acc.deposit(amount);
                 cout << "Do you want another transaction.." << endl;
            cout << "Press 1 to continue or 0 to exit: ";
            cin >> contTransaction;
            if (contTransaction == 1){
                continue;
            }
            else{
                cout<<"\nThank you for using our ATM services.";
                contTransaction = false;
            
            }

            }
             if(choice==2){
                cout<<"Please enter your amount to withdraw: ";
                cin>>withdraw;
                acc.withdraw(withdraw); 
                 cout << "Do you want another transaction.." << endl;
            cout << "Press 1 to continue or 0 to exit: ";
            cin >> contTransaction;
            if (contTransaction == 1){
                continue;
            }
            else{
                cout<<"\nThank you for using our ATM services.";
                contTransaction = false;
            
            }
            }
             if(choice==3){
                cout<<"Your available funds are: "<<acc.getBalance()<<endl;
                 cout << "Do you want another transaction.." << endl;
            cout << "Press 1 to continue or 0 to exit: ";
            cin >> contTransaction;
            if (contTransaction == 1){
                continue;
            }
            else{
                cout<<"\nThank you for using our ATM services.";
                contTransaction = false;
            
            }
                
            }
             if(choice==4){
                   cout<<"\nThank you for using our ATM services.";
                contTransaction = false;
            
            }
        }
        else
        {
            cout << "Invalid selection." << endl;
            cout << "Do you want another transaction.." << endl;
            cout << "Press 1 to continue or 0 to exit: ";
            cin >> contTransaction;
            if (contTransaction == 1){
                continue;
            }
            else{
                cout<<"\nThank you for using our ATM services.";
                contTransaction = false;
            
            }
        }
    }
    return 0;
} 