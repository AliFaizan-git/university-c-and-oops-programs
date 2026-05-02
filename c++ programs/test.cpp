#include<iostream>
using namespace std;
int main () {
	int num,amount;
	cout<<"Enter a digit number";
	cin>>amount;
	while(amount!=0) {
		num=amount/5000;
		cout<<"5000 Notes="<<num<<endl;
		amount=amount%5000;
		num=amount/1000;
		cout<<"1000 Notes="<<num<<endl;
		amount=amount%1000;
		num=amount/500;
		cout<<"500 Notes="<<num<<endl;
		amount=amount%500;
		num=amount/50;
		cout<<"50 Notes="<<num<<endl;
		amount=amount%50;
	}
	return 0;
		
	}