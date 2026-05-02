// 
#include<iostream>
using namespace std;

int main() {
int x []={10, 25, 30, 55, 110};
int *p=x;
while(*p<110){
    if(*p%3!=0)
    *p=*p+1;
    else
    *p=*p+2; p++;
}
// 11 26 32 56 110
for(int I=4; I>=1; I--){
    cout<<x[I]<<"*";
    if(I%3==0)
    cout<<endl;
}
cout<<x[0]*3<<endl;
return EXIT_SUCCESS;
}
