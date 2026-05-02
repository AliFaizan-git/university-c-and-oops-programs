#include <iostream>
using namespace std;
int main()
{
    int std[30]={0};
    int marks=0;
    int totalmarks=0;
    double cgpa=0;
    int maxmarksperstd=100;
    for(int i=0;i<7;i++){
    cout<<"Marks of student "<<i+1<<"=";
    cin>>marks;
    totalmarks+=marks;
    }
    cout<<"Total Marks of Students = "<<totalmarks<<endl;
    double percentage=(double)totalmarks/(7*maxmarksperstd)*100;
    cout<<"Percentage of students ="<<percentage<<endl;
    char grades;
    if(percentage>=85){
        cout<<"Grade=A+";
    }
    else if(percentage>=80){
        cout<<"Grade= A";
    }
      else if(percentage>=75){
          cout<<"Grade = B+";
      }
        else if(percentage>=70){
            cout<<"Grade = B";
        }
          else if(percentage>=60){
              cout<<"Grade = C+";
          }
            else if(percentage>=50){
                cout<<"Grade = C";
            }
            else
            cout<<"Lag gy";
            cgpa=percentage/9.5;
            cout<<"\nCGPA = "<<cgpa;
    
    
    return 0;
}