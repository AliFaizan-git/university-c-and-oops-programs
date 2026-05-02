#include<iostream>
#include<iomanip>
using namespace std;
float Gpa(int);
string Grade(float);
int main(){
	int marks[9];
	int total_marks=700;
	int Total=0;
	float gpa[9];
	float sgpa;
	string grade[9];
	string book[9]={"English ","DLD ","DLD LAB","AICT ","AICT LAB ","THQ ","Islamiyat ","ICP ","Physics "} ;
	float credit[9]={3,2,3,2,3,0.5,2,2,2};
	float tc=0;
	float csum=0;
	cout<<"enter your marks out of 100 "<<endl;
	for(int i=0;i<=8;i++){
		cout<<left<<"Enter The Number of "<<setw(12)<<book[i];
		cin>>marks[i];
		while(marks[i]>100){
			cout<<"enter your correct marks out of 100 ";
			cin>>marks[i];
		}
		gpa[i]=Gpa(marks[i]);
		grade[i]=Grade(gpa[i]);
		Total=Total+marks[i];
		csum=csum+gpa[i]*credit[i];
		tc=tc+credit[i];
	}
	cout<<endl<<endl<<"---------------- first smaster result ----------------"<<endl;
	cout<<left<<setw(13)<<"Subjects"<<setw(10)<<"Marks"<<setw(13)<<"GPA of Book"<<setw(10)<<"Grade "<<setw(10)<<"percentage"<<endl;
	for(int i=0;i<=8;i++){
		cout<<left<<setw(13)<<book[i]<<setw(10)<<marks[i]<<setw(13)<<gpa[i]<<setw(10)<<grade[i]<<marks[i]<<"%"<<endl;
	}
	sgpa=csum/tc;
	cout<<endl<<endl<<"Obtained Marks = "<<Total<<endl;
	cout<<"smaster GPA = "<<sgpa;
	return 0;
}
float Gpa(int a){
	float gpa;
	if(a>=85){
		gpa=4;
	}else if(a>=80){
		gpa=3.8;
	}else if(a>=75){
		gpa=3.4;
	}else if(a>=71){
		gpa=3;
	}else if(a>=68){
		gpa=2.8;
	}else if(a>=64){
		gpa=2.4;
	}else if(a>=61){
		gpa=2;
	}else if(a>=57){
		gpa=1.8;
	}else if(a>=53){
		gpa=1.4;
	}else if(a>=50){
		gpa=1;
	}else if(a<=50){
		gpa=0;
	}
	return gpa;
}
string Grade(float a){
	string grade;
	if(a==4){
		grade="A+";
	}else if(a==3.8f){
		grade="A-";
	}else if(a==3.4f){
		grade="B+";
	}else if(a==3){
		grade="B+";
	}else if(a==2.8f){
		grade="B-";
	}else if(a==2.4f){
		grade="C+";
	}else if(a==2){
		grade="C+";
	}else if(a==1.8f){
		grade="C-";
	}else if(a==1.4f){
		grade="D+";
	}else if(a==1){
		grade="D-";
	}else if(a==0){
		grade="F";
	}
	return grade;
}