#include<iostream>
using namespace std;
class Customer{
    private:
    string name, fathherName, gender, adress;
    int age;
    double salary;
public:
    Customer(){}
   Customer(string Customer_ka_nam, string pita_g_ka_nam, string MAAL_YA_FEMALL, string GHAR_KA_PTA): name(Customer_ka_nam), fathherName(pita_g_ka_nam), gender(MAAL_YA_FEMALL), adress(GHAR_KA_PTA){
   }

    Customer(int umar, double paisa_kitna_pass): age(umar), salary(paisa_kitna_pass){

    }
    ~Customer(){}

    void Display(){
        cout<<"CUSTOMER KA NAM SHAREEF: "<<name<<endl;
        cout<<"PITA G KA NAM MUBARIK: "<<fathherName<<endl;
        cout<<"APKAY GHAR KA MOJUDA PATA: "<<adress<<endl;
        cout<<"APKA GENDER: "<<gender<<endl;
        cout<<"APKI MOJUDA UMAR: "<<age<<endl;
        cout<<"APKI MAHANA POKET MONEY: "<<salary<<endl;
    }


};

int main(){
     string nam, fnam, gndr, adrs;
        int ag_e;
        double salry;
       
        cout<<"CUSTOMER KA NAM SHAREEF: ";
        getline(cin,nam);
        cout<<"\nPITA G KA NAM MUBARIK: ";
        getline(cin,fnam);
        cout<<"\nAPKAY GHAR KA MOJUDA PATA: ";
        getline(cin,adrs);
        cout<<"\nAPKA GENDER: ";
        getline(cin,gndr);
        cout<<"\nAPKI MOJUDA UMAR: ";
        cin>>ag_e;
        cout<<"\nAPKI MAHANA POKET MONEY: ";
        cin>>salry;
          
    Customer c1();
    Customer c2(nam, );
 }
