#include <iostream>
#include<cstdlib>
#include<ctime>

using namespace std;
int main(){
    srand(time(0));
        int usIn;
    int ran=(rand()%3+1);
    int continueTransaction=1;
    while(continueTransaction!=0){
    cout<<"\t\t************HELLLLLLOOOOOO GGGGGGGGGGGGG******************"<<endl;
    cout<<"\t\tKIIIIIIIIIII HAAAAAAAAAAAAAAAAL AYYYYYYYYYYYYYYYYYYYYYYYYY"<<endl;
    cout<<"\t\t\tAYOOOOOOOOOOOO GGGGGGGGGGGGG GAME KHEDIYAY"<<endl;

    cout<<"GAME DA NAAAM AYY ROCK, PAPAR, SCISSOR \n NAM Ty SUNeyA HI HONAA SOONEYANN NAYYYYYY"<<endl;
    cout<<"apkay passs teen options hen \n1. ROCK \n2. SCISSCOR \n3.PAPER"<<endl<<"enter your choice  =";
    cin>>usIn;
    if(usIn>0&&usIn<4){

    if(usIn==1&&ran==1 || usIn==2&&ran==2 || usIn==3&& ran==3){
        if(usIn==1&&ran==1){
            cout<<"your choice = ROCK\t computer choice = ROCK";
        }
        if(usIn==2&&ran==2){
            cout<<"your choice = SCISSCOR\t computer choice = SCISSCOR";
        }
        if(usIn==3&&ran==3){
            cout<<"your choice = PAPER\t computer choice = PAPER";
        }
            cout<<"\nYE TU DRAW HOGYA MUNNNNA"<<endl;
            cout << "\nDo you want to perform another transaction? (1 for Yes, 0 for No): ";
 
        cin >> continueTransaction;
    }

         if( usIn==1 && ran==2 || usIn==2&&ran==3 || usIn==3&& ran==1){
            if(usIn==1&&ran==2){
                cout<<"your choice = ROCK\t computer choice = SCISSCOR";
            }
            if(usIn==2&&ran==3){
                cout<<"your choice = SCISSCOR\t computer choice = PAPER";
            }
            if(usIn==3&&ran==1){
                cout<<"your choice = PAPER\t computer choice = ROCK";
            }
                cout<<"\nWAHHH MUNNNNA WAHHHHH..... \t JOU WIN";
                cout << "\nDo you want to perform another transaction? (1 for Yes, 0 for No): ";
 
        cin >> continueTransaction;
        }
        if( usIn==1 && ran==3 || usIn==2&&ran==1 || usIn==3&& ran==2){
            if(usIn==1&&ran==3){
                cout<<"your choice = ROCK\t computer choice = PAPER";
            }
            if(usIn==2&&ran==1){
                cout<<"your choice = SCISSCOR\t computer choice = ROCK";
            }
            if(usIn==3&&ran==2){
                cout<<"your choice = PAPER\t computer choice = SCISSCOR";
            }
            cout<<"\nNAAA MUNNNAAA NAAAA.... JOU LOSE";
            cout << "\nDo you want to perform another transaction? (1 for Yes, 0 for No): ";
 
        cin >> continueTransaction;
        }
        
    }
    else {
        cout<<"invalid selection";
        cout << "\nDo you want to perform another transaction? (1 for Yes, 0 for No): ";
 
        cin >> continueTransaction;
    } 
}


return 0;
}