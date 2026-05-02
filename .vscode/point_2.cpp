#include <iostream>
#include <string>

using namespace std;

class Product
{
public:
    string pid;
    string pname;
    double price;

    // Standard Parameterized Constructor
    Product(string id, string name, double p)
    {
        pid = id;
        pname = name;
        price = p;
    }

    // --- COPY CONSTRUCTOR ---
    Product(const Product &other)
    {
        this->pid = other.pid;
        this->pname = other.pname + " (Copy)"; // Adding text to show it's a copy
        this->price = other.price;
        cout << "[System] Copy Constructor called for: " << other.pname << endl;
    }

    void display()
    {
        cout << pid << "\t" << pname << "\t" << price << endl;
    }
};

int main()
{
    // 1. Create original object
    Product original("001", "Mobile", 55000);

    // 2. Create a copy using the Copy Constructor
    // Syntax: ClassName newObj = oldObj;
    Product clone = original;

    cout << "\nDisplaying Products:\n";
    cout << "Original: ";
    original.display();
    cout << "Clone:    ";
    clone.display();

    return 0;
}
// Rectangle operator+(const Rectangle& obj)
// {
//     Rectangle temp;
//     temp.l=this->l+obj.l;
//     temp.w=this->w+obj.w;
//     return temp;
// }