#include<iostream>
using namespace std;
int func(int key){
     int bnn=0;
    for(int i=1; i<=36; i++){
     int str=0;
     str= key * 0.1;
     bnn= str + key;
     key = bnn;
    }
    return bnn;

}
int main(){
    int key;
    cout<<"ENTER KEY FOR CALCULATION";
    cin>>key;
    int ans= func(key);
    cout<<ans;
    return 0;
}