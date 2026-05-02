#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));  
    int choice =0;
    while(choice=1)  { 
    cout<<" select\n 1.Rock\n 2.Paper\n 3.Scissors"<<endl;
    
    cout<<"Enter choice = ";
    cin>>choice;
    int num = rand() % 3+1;
    cout<<"Computer selected: "<< num <<endl;
    
    if( choice == num )
    {
       cout<< "Its a tie \n";
       
    }   
    else if(( choice == 1 && num == 3)  ||
            ( choice == 2 && num == 1)  ||
            ( choice == 3 && num == 2))
    {   
         cout<<"You wins"<<endl;
    }
    else
    {
       cout<< "Computer wins \n";
    }
    
    }
    
       return 0;
}