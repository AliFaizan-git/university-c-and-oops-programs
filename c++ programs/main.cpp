#include<iostream>
using namespace std;
int main()
{
    float v1=0;
    float v2=0;
    float choice=0;

    cout<<"ENTER v1 = ";
    cin>>v1;

    cout<<"\nENTER v2 = ";
    cin>>v2;

    cout<<"\n1. ADDITION\n 2. SUBTRACTION \n 3. MULTIPLY \n 4. DIVISION";
     cin>>choice;
    if(choice==1) 
    cout<<"\n SUM = "<<v1+v2;
    if(choice==2)
    cout<<"\n DIFF = "<<v1-v2;
    if(choice==3)
    cout<<"\n MULT = "<<v1*v2;
    if(choice==4)
    cout<<"\n DIV = "<<v1/v2;
    return 0;
}