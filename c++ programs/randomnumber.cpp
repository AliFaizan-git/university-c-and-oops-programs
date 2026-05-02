# include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
	srand(time(0));
	int n=0,i=0;
	while(i<14){
        int x =rand()%10;
		cout<<"guess the number between (0 to 10)"<<endl;
		cout<<x<<endl;
		// if(n==x&& n==3){
		// 	continue;}

		// 	else if(n==x){
		//     cout <<"Randomnumber:"<<x<<endl;
		//    	cout<<"KIA BAAT HA MUNNA... WAAHHH"<<endl;
        //     break;
		// }
		// else{
        //     cout <<"Randomnumber:"<<x<<endl;
		// 	cout<<"NAA MUNNNA NAAAAA...... "<<endl;
		// }
i++;
		}
	      	
	
return 0;
}