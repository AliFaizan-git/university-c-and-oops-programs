#include <iostream>
using namespace std;
class Student
{

private:
    string name;
    int rno;
    int age;
    int smes;
    string dep;
    float cgpa;

public:
    void setName(string nam)
    {
        name = nam;
    }
    void setRno(int rol)
    {
        rno = rol;
    }
    void setAge(int ag)
    {
        age = ag;
    }
    void setSmes(int sms)
    {
        smes = sms;
    }
    void setDEP(string depart)
    {
        dep = depart;
    }
    void setCgpa(float cgp)
    {
        cgpa = cgp;
    }

    string getName()
    {
        return name;
    }
    int getRno()
    {
        return rno;
    }
    int getAge()
    {
        return age;
    }
    int getSmes()
    {
        return smes;
    }
    string getDep()
    {
        return dep;
    }
    float getCgpa()
    {
        return cgpa;
    }
};
int main()
{
    int j=1;
    int roll[2] = {};
    int age[2] = {};
    int smes[2] = {};
    string name[2] = {};
    string dep[2] = {};
    float cgpa[2] = {};
     
    Student sj;
    for (int i = 0, j = 1; i <= 1, j <= 2; j++, i++)
    {
        cout << "ENTER NAME. FOR " << j << " STUDENT" << endl;
        cin >> name[i];
    
        sj.setName(name[i]);
        cout << "ENTER ROLL. NUMBER FOR " << j << " STUDENT" << endl;
        cin >> roll[i];
        sj.setRno(roll[i]);
        cout << "ENTER AGE. FOR " << j << " STUDENT " << endl;
        cin >> age[i];
        sj.setAge(age[i]);
        cout << "ENTER SMESTER NO. FOR " << j << " STUDENT " << endl;
        cin >> smes[i];
        sj.setSmes(smes[i]);
        cout << "ENTER DEPARTMENT NAME. FOR " << j << " STUDENT" << endl;
        cin >> dep[i];
       
        sj.setDEP(dep[i]);
        cout << "ENTER CGPA. FOR " << j << " STUDENT" << endl;
        cin >> cgpa[i];
        sj.setCgpa(cgpa[i]);
        

    }
    for (int i = 0, j = 1; i <= 1, j <= 2; j++, i++)
    {
         cout<<"-------------------------------------------"<<endl;
        cout<<"-------------------------------------------"<<endl;
        cout << "student " << j << " details are: ";
        cout << "NAME: " << sj.getName()<<endl;
        cout << "ROLL NUMBER: " << sj.getRno()<<endl;;
        cout << "AGE: " << sj.getAge()<<endl;;
        cout << "SMESTER: " << sj.getSmes()<<endl;;
        cout << "DEPARMENT: " << sj.getDep()<<endl;;
        cout << "OBTAINED CGPA: " << sj.getCgpa()<<endl;;
        cout<<"-------------------------------------------"<<endl;
    }
    return 0;
}