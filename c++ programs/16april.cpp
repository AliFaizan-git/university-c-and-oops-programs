#include<iostream>
using namespace std;
void hello();
void addTwo(int, int);
int addtwo(int , int);

int main(){
    int x = 9;
    int y= 8;
   hello();
   addTwo(80, 90);
   addTwo(900, 876);
   addTwo(x, 600);
   addTwo(20*x, 8*y);
   addtwo(x , y);
   cout<<(200, 70);
   return 0;
}
void hello(){
cout<<"hello call"<<endl;
// cout<<"I  AM IN HELLO FUNCTION.";
}
void addTwo(int x, int y){
    cout<<"addTwo call"<<endl;
    int s = x + y;
     cout<<"sum = "<<s<<endl;

}
int addtwo(int x, int y){
    cout<<"adddtwo call"<<endl;
    int s = x + y;
       return s;

}