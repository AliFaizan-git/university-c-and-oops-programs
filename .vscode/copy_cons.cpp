#include<iostream>
#include<string>
using namespace std;
class student
{
private:
    string name;
    int roll;
    int marks;
public:
student(){
    name="unknown";
    marks=0;
    roll=0;

}
    student(string n, int m , int r){
         name=n;
         marks=m;
         roll=r;
    };
    student(const student& s){
        name=s.name;
        marks=s.marks;
        roll=0;
    }
    void display()const{
        cout<<name<<"\n"<<roll<<"\n"<<marks<<endl;
    }

    ~student(){};
};
int main(){
    student s1("alli", 22, 27);
    student s2=s1;
    s1.display();
    cout<<"s2 display"<<endl;
    s2.display();
    return 0;
}
