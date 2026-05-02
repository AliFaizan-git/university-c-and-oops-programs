#include<iostream>
using namespace std;
int main()
{
    double subject1, subject2, subject3, subject4, subject5, subject6;
    double totalMarks;
    double percentage;

    cout<<"ENTER MARKS FOR SUBECT 1 (OUT OF 100): ";
    cin>>subject1;
    cout<<"ENTER MARKS FOR SUBECT 2 (OUT OF 100): ";
    cin>>subject2;
    cout<<"ENTER MARKS FOR SUBECT 3 (OUT OF 100): ";
    cin>>subject3;
    cout<<"ENTER MARKS FOR SUBECT 4 (OUT OF 100): ";
    cin>>subject4;
    cout<<"ENTER MARKS FOR SUBECT 5 (OUT OF 100): ";
    cin>>subject5;
    cout<<"ENTER MARKS FOR SUBECT 6 (OUT OF 100): ";
    cin>>subject6;

    totalMarks=subject1+subject2+subject3+subject4+subject5+subject6;
    percentage=(totalMarks*100)/600;

    if((subject1, subject2, subject3, subject4, subject5, subject6>=0) && (subject1, subject2, subject3, subject4, subject5, subject6<=100)){
        cout<<"TOTAL MARKS: "<<subject1+subject2+subject3+subject4+subject5+subject6<<" out of "<<"600"<<endl;
        cout<<" PERCENTAGE : "<<percentage<<"%"<<endl;
     
     if(percentage>=52){
        cout<<" RESULT : PASS ";
        }
     else if(percentage<=52){
        cout<<" RESULT : FAILED! ";
        }
    else{
        cout<<"INVALID INPUT!";
    }
    }
return 0;
} 