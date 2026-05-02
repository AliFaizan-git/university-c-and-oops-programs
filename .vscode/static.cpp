#include <iostream> 
#include <string> 
using namespace std; 
class Product { 
private: 
string name; 
double price; 
public: 
    // Default constructor 
    Product() : name("Unknown"), price(0.0) { cout << "Default created\n"; } 
    // Overloaded 
    Product(string n, double p) : name(n), price(p) { cout << "Overloaded created\n"; } 
    // Destructor 
    ~Product() { cout << name << " destroyed\n"; } 
    void display() { cout << name << ": " << price << " PKR\n"; } 
}; 
 
int main() { 
    Product p1;  // Default   p1.display(); 
    Product p2("Laptop", 150000.0);  // Overloaded 
    p2.display(); 
    return 0;  // Destructors called in reverse order 
} 