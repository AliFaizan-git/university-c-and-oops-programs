#include <iostream>
#include <string>
using namespace std;
class Product
{
private:
    string name;
    double price;
    int quantity;
    string brand;
    string genre;

public:
    Product()
    {
    }
    Product(string brnd, string gen, double prc)
    {
        price = prc;
        brand = brnd;
        genre = gen;
    }
    void setName(string nam, int qntity)
    {
        name = nam;
        quantity = qntity;
    }
    string getName()
    {
        return name;
    }
    int getquantity()
    {
        return quantity;
    }
    void display()
    {

        cout << "ITEM PRICE: " << price << endl;
        cout << "ITEM BRAND NAME: " << brand << endl;
        cout << "ITEM CATEGORY: " << genre << endl;
        cout << endl;
        cout << "*************************" << endl;
        cout << endl;
    }

    ~Product() {}
};
int main()
{
    string nam;
    int quantity;
    Product item[5] = {
        Product("flex", "BOTH MAAL & FEMAAL", 450.43),
        Product("PONDS", "FE-MAAL", 345.50),
        Product("NAVIA", "MAAL", 760.98),
        Product("NIKE", "MAAL", 4550),
        Product("ZARA", "FE MAAL", 9850),
    };
    Product p1[5];
    p1[0].setName("shompooo", 6);
    p1[1].setName("COREEEM", 2);
    p1[2].setName("FOOCE WASH", 1);
    p1[3].setName("SHOES ACHAY WALA", 2);
    p1[4].setName("3 PIECE SUIT BAJI KA ", 1);
    for (int i = 0; i < 5; i++)
    {
        cout << "APKAY SAMAN NO: " << i + 1 << " KA DETAIL HA: " << endl;
        cout << endl;
        cout << "ITEM K NAM: " << p1[i].getName() << endl;
        cout << "Availlable stock: " << p1[i].getquantity() << endl;
        item[i].display();
    }

    return 0;
}
