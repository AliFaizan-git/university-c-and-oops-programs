#include<iostream>
using namespace std;
int main(){
	int value,r_value=0,b,sum=0,n=1000,m=1;
	cout<<"enter a value ";
	cin>>value;
	while(value!=0){
		b=value/n;
		if(b==0){
			cout<<"0";
		}
		value=value-b*n;
		sum=sum+b*m;
		m=m*10;
		n=n/10;
	}
	cout<<sum;
	return 0;
}