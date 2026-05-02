#include<iostream>
using namespace std;

int main(){

int amount=0;
const long a=5000, b=1000, c=500, d=100, e=50;
long A, B, C, D, E;
long  R, r1, r2, r3, r4, r5;
int continueTransaction=1;
while(continueTransaction!=0){
    
cout<<"\tPLEASE ENTER YOUR AMOUNT =";
cin>>amount;
R=amount%50;
if(R==0){
A=amount/a;
r1=amount%a;
cout<<"\tFIVE THOUSAND RUPEES NOTES ARE ="<<A<<endl;
B=r1/b;
r2=r1%b;
cout<<"\tONE THOUSAND RUPEES NOTES ARE ="<<B<<endl;
C=r2/c;
r3=r2%c;
cout<<"\tFIVE HUNDRED RUPEES NOTES ARE ="<<C<<endl;
D=r3/d;
r4=r3%d;
cout<<"\tONE HUNDRED RUPEES NOTES ARE ="<<D<<endl;
E=r4/e;
r5=r4%e;
cout<<"\tFIFTY RUPEES NOTES ARE ="<<E<<endl;
cout<<"DO YOU WANT ANOTHER TRANSACTION..\n (1 FOR YES , 0 FOR NO)"<<endl;
    cin>>continueTransaction;
}
else{
    cout<<"\tPLEASE ENTER AN AMOUNT MULTIPLE OF 50...."<<endl;
    cout<<"DO YOU WANT ANOTHER TRANSACTION..\n (1 FOR YES , 0 FOR NO)"<<endl;
    cin>>continueTransaction;
}
}
return 0;
}