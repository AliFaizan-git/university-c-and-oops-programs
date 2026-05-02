#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
	srand(time(0));
	int n=0,i=0;
	while(i<9){
        int x =rand()%10+1;
		cout<<"guess the number between (0 to 10)"<<endl;
		cin>>n;
		if(n==x){
		    cout <<"Randomnumber:"<<x<<endl;
		   	cout<<"WAHH"<<endl;
            break;
		}
		else
		{
            cout <<"Randomnumber:"<<x<<endl;
			cout<<"TRY AGAIN"<<endl;
		}
	      	i++;
	}
return 0;
}