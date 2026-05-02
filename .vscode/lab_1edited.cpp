#include <iostream>
#include <string>
using namespace std;

class Product
{
private:          // Access Specifier: Private - Encapsulation: Hide attributes to prevent direct access (Lesson 3 & 4)
    string name;  // Attribute: Product name
    double price; // Attribute: Price in PKR
    int stock;    // Attribute: Available quantity

public: // Access Specifier: Public - Abstraction: Expose simple interfaces (methods) (Lesson 3 & 4)
    // Default Constructor: Initializes with default values (Lesson 5)
    // Called automatically if no args provided. Teaches initialization without user input.
    Product()
    {
        name = "Unknown";
        price = 0.0;
        stock = 0;
        cout << "Default constructor: Product created with defaults.\n"; // For demo
    }

    // Overloaded Constructor: Takes parameters for custom init (Lesson 5)
    // Allows flexible object creation. Overloading: Same name, different params (like function overloading from later lessons, but intro here).
    Product(string n, double p, int s)
    {
        name = n;
        price = p;
        stock = s;
        cout << "Overloaded constructor: Product " << name << " created.\n";
    }

    // Destructor: Cleans up when object destroyed (end of scope or delete) (Lesson 5)
    // Useful for releasing resources (here, just a message for teaching).
    ~Product()
    {
        cout << "Destructor: Product " << name << " destroyed.\n";
    }

    // Setter Functions: Update private attributes with validation (Lesson 4)
    // Teaches controlled access.
    void setName(string n)
    {
        if (!n.empty())
        { // Validation
            name = n;
        }
        else
        {
            cout << "Error: Name cannot be empty!\n";
        }
    }

    void setPrice(double p)
    {
        if (p >= 0.0)
        {
            price = p;
        }
        else
        {
            cout << "Error: Price cannot be negative!\n";
        }
    }

    void setStock(int s)
    {
        if (s >= 0)
        {
            stock = s;
        }
        else
        {
            cout << "Error: Stock cannot be negative!\n";
        }
    }

    // Getter Functions: Retrieve private attributes (Lesson 4)
    // Read-only access, abstraction.
    string getName()
    {
        return name;
    }

    double getPrice()
    {
        return price;
    }

    int getStock()
    {
        return stock;
    }

    // Additional Method: Display product info (Abstraction: Simple way to view all)
    void display()
    {
        cout << "Product: " << name << ", Price: " << price << " PKR, Stock: " << stock << "\n";
    }
};

class Sale
{
private:
    Product product;
    int quantity;

public:
    // Constructor: Takes a Product and quantity
    Sale(Product p, int q)
    {
        product = p;
        quantity = q;
        // Note: Since Product is passed by value, this is a copy. In a real scenario, you might want to pass by reference or use pointers to modify the original.
        // For this example, we'll just store the copy and display the sale details.
    }

    // Display sale info
    void display()
    {
        cout << "Sale: " << product.getName() << ", Quantity: " << quantity << ", Total: " << product.getPrice() * quantity << " PKR\n";
    }
};
class DiscountedProduct : public Product { 
public: 
void applyDiscount(double percent) { 
if (percent > 0 && percent <= 100) { 
setPrice(getPrice() * (1 - percent/100));  // Uses public setters 
} 
} 
};

int main()
{
    // Create objects (Lesson 3): Instances of classes
    string prod;
    int quantity;
    double percnt=20.0;
    cout << "provide PRODUCT name:  ";
    getline(cin, prod);
    cout<<"provide quantity needed: ";
    cin>>quantity;
    Product milk(prod, 150.0, quantity); // Overloaded constructor
    milk.display();                // Abstraction: Call public method

    Product bread;          // Default constructor
    cout << "\nprovide PRODUCT name:  ";
    cin.ignore();
    getline(cin, prod);
    cout<<"provide quantity needed: ";
    cin>>quantity;
    bread.setName(prod); // Setter
    bread.setPrice(50.0);
    bread.setStock(quantity);
    bread.display();

    // Create Sale object
    Sale sale1(milk, 5); // Overloaded constructor, uses getters/setters internally
    sale1.display();

    DiscountedProduct p1;
    p1.applyDiscount(percnt);

    // End of main: Destructors called automatically (Lesson 5)
    return 0;
}