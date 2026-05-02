#include <iostream> 
using namespace std; 

int main() { 
char name[20]; 
char *ptr = name; 
int x=1;
while (x<=19){
    cout<<"ok"<<endl;
    x *= 2;
}
cout << "Enter your name: "; 
cin >> ptr; 
cout << "Hello, " << ptr << "!" << endl; 
return 0; 
} 