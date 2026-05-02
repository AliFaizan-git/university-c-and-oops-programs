#include<iostream>
using namespace std;
int main(){
    long amount, num;
    int r, contrans;
    while(contrans!=0){
    cout<<"\tPLEASE ENTER YOUR AMOUNT..= ";
    cin>>amount;
    r=amount%50;
    if(r==0){
        num=amount/5000;
		cout<<"\tFIVE THOUSAND RUPEES NOTES ARE ="<<num<<endl;
		amount=amount%5000;
		num=amount/1000;
		cout<<"\tONE THOUSAND RUPEES NOTES ARE ="<<num<<endl;
		amount=amount%1000;
		num=amount/500;
		cout<<"\tFIVE HUNDRED RUPEES NOTES ARE ="<<num<<endl;
		amount=amount%500;
		num=amount/100;
		cout<<"\tONE HUNDRED RUPEES NOTES ARE ="<<num<<endl;
		amount=amount%100;
        num=amount/50;
        cout<<"\tFIFTY RUPEES NOTES ARE ="<<num<<endl;
        cout<<"DO YOU WANT ANOTHER TRANSACTION..\n (1 FOR YES , 0 FOR NO)"<<endl;
    cin>>contrans;
    if(contrans!=1&&contrans!=0){
        cout<<"PLEASE SELECT VALID INPUT.."<<endl;

    }
	}
    else{
        cout<<"\tPLEASE ENTER AN AMOUNT MULTIPLE OF 50...."<<endl;
        cout<<"DO YOU WANT ANOTHER TRANSACTION..\n (1 FOR YES , 0 FOR NO)"<<endl;
        cin>>contrans;
        if(contrans!=1&& contrans!=0){
            cout<<"PLEASE SELECT VALID INPUT.."<<endl;
            cout<<"DO YOU WANT ANOTHER TRANSACTION..\n (1 FOR YES , 0 FOR NO)"<<endl;
    cin>>contrans;
        }
    }
}
    return 0;
    }

