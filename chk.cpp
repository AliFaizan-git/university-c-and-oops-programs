#include <iostream>
using namespace std;

class Product{
    // attribtues , data members or properties 
    private:
    string name;
    int price;
    string brand;    
    
    public:
    // member functins, behaviours or methods 
    void setname(string n){
      name = n;
    }
    void setprice(int p){
    	price = p;
	}
    void setbrand(string b){
    	brand = b;
	}
    
    string getname(){
    	return name;
	}
    int getprice(){
      return price;
    }
    string getbrand(){
        return brand; 
	}
	void diSplay(){
		cout<< "product name" << ":" << name<<endl;
		cout<< "product price" << ":" <<price<<endl;
		cout<< "product brand" <<":" <<brand << "\n" <<endl;
	}

};
int main(){
    
    Product p[5];
    p[0].setname("Mobile");
	p[0].setprice(70000);
	p[0].setbrand("Vivo");
	
    p[1].setname("Mouse");
	p[1].setprice(5000);
	p[1].setbrand("Logitech");

	p[2].setname("Laptop");
	p[2].setprice(80000);
	p[2].setbrand("lenovo");
	
	p[3].setname("LED");
	p[3].setprice(50000);
	p[3].setbrand("Lenovo");
	
	p[4].setname("Keybord");
	p[4].setprice(9000);
	p[4].setbrand("Dell");
	
	
	for(int i=0 ;i<5 ; i++)
	p[i].diSplay();
	cout<<"------------" << endl;
	
	
	return 0;
	
	
	
	

}
