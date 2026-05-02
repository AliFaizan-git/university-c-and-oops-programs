#include<iostream>
using namespace std;
int main()
{
    float submarks[7]={0}; 
    int credithour[7]={0};
    char subname[7]={0};
    float totalmarks=0;
    float percentage=0;
    float subpercentage=0;
    char grade, finalgrade;
    float gradepoint=0;
    
    for(int i=1; i<=7; i++ ){
        cout<<"\nENTER SUBJECT "<<i<<" NAME : ";
        cin>>subname;

        cout<<"ENTER "<<subname<<" CREDIT HOURS :";
        cin>>credithour[i];

        cout<<"ENTER "<<subname<<" MARKS = ";
        cin>>submarks[i];

        totalmarks += submarks[i];
        subpercentage= ((submarks[i]*100)/100);
        percentage = ((totalmarks*100)/700);

        if (subpercentage >= 90 || percentage >= 90) {
            grade = 'A';
            finalgrade = 'A';
            gradepoint=4.0;
        } else if (subpercentage >= 80 || percentage >= 80) {
            grade = 'B';
            finalgrade = 'B';
            gradepoint =3.5;
        } else if (subpercentage >= 70|| percentage >= 70) {
            grade = 'C';
            finalgrade = 'C';
            gradepoint =3.0;
        } else if (subpercentage >= 60 || percentage >= 60) {
            grade = 'D';
            finalgrade = 'D';
            gradepoint =2.5;
        } else if (subpercentage >= 50 || percentage >= 50) {
            grade = 'E';
            grade = 'E';
            gradepoint =2.0;
        } else{
            grade = 'F';
            finalgrade= 'F';
        }

        cout<<"GRADE OBTAINED IN  "<<subname<<" = "<<grade<<endl;
        cout<<"GRADE POINTS = "<<gradepoint<<endl;
    
    }

  cout<<"\nTOTAL MARKS OBTAINED ARE = "<<totalmarks<<" / 700"<<endl;
  cout<<"TOTAL PERCENTAGE = "<<percentage<<endl;
  cout<<"GRADE OBTAINED = "<<finalgrade<<endl;
  return 0;
}
