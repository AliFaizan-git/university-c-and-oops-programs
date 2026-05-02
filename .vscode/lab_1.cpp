#include <iostream> 
#include <string>  // For std::string 
class Product { 
private:  // Access Specifier: Private - Encapsulation: Hide attributes to prevent direct access 
(Lesson 3 & 4) 
std::string name;  // Attribute: Product name (data member) 
double price;      // Attribute: Price in PKR 
    int stock;         // Attribute: Available quantity 
 
public:  // Access Specifier: Public - Abstraction: Expose simple interfaces (methods) (Lesson 3 
& 4) 
     
    // Default Constructor: Initializes with default values (Lesson 5) 
    // Called automatically if no args provided. Teaches initialization without user input. 
    Product() { 
        name = "Unknown"; 
        price = 0.0; 
        stock = 0; 
        std::cout << "Default constructor: Product created with defaults.\n";  // For demo 
    } 
     
    // Overloaded Constructor: Takes parameters for custom init (Lesson 5) 
    // Allows flexible object creation. Overloading: Same name, different params (like function 
overloading from later lessons, but intro here). 
    Product(std::string n, double p, int s) { 
        name = n; 
        price = p; 
        stock = s; 
        std::cout << "Overloaded constructor: Product " << name << " created.\n"; 
    } 
     
    // Destructor: Cleans up when object destroyed (end of scope or delete) (Lesson 5) 
    // Useful for releasing resources (here, just a message for teaching). 
    ~Product() { 
        std::cout << "Destructor: Product " << name << " destroyed.\n"; 
    } 
     
    // Setter Functions: Update private attributes with validation (Lesson 4) 
    // Teaches controlled access. 
    void setName(std::string n) { 
        if (!n.empty()) {  // Validation 
            name = n; 
        } else { 
            std::cout << "Error: Name cannot be empty!\n"; 
        } 
    } 
     
    void setPrice(double p) { 
        if (p >= 0.0) { 
            price = p; 
        } else { 
            std::cout << "Error: Price cannot be negative!\n"; 
        } 
    } 
     
    void setStock(int s) { 
        if (s >= 0) { 
            stock = s; 
        } else { 
            std::cout << "Error: Stock cannot be negative!\n"; 
        } 
    } 
     
    // Getter Functions: Retrieve private attributes (Lesson 4) 
    // Read-only access, abstraction. 
    std::string getName() { 
        return name; 
    } 
     
    double getPrice() { 
        return price; 
    } 
     
    int getStock() { 
        return stock; 
    } 
     
    // Additional Method: Display product info (Abstraction: Simple way to view all) 
    void display() { 
        std::cout << "Product: " << name << ", Price: " << price << " PKR, Stock: " << stock << "\n"; 
    } 
};
int main() { 
    // Create objects (Lesson 3): Instances of classes 
    Product milk("Milk", 150.0, 10);  // Overloaded constructor 
    milk.display();  // Abstraction: Call public method 
     
    Product bread;  // Default constructor 
    bread.setName("Bread");  // Setter 
    bread.setPrice(50.0); 
    bread.setStock(20); 
    bread.display(); 
     
    // Create Sale object 
    Sale sale1(milk, 5);  // Overloaded constructor, uses getters/setters internally 
    sale1.display(); 
     
    // End of main: Destructors called automatically (Lesson 5) 
    return 0; 
} 
int main() { 
    // Create objects (Lesson 3): Instances of classes 
    Product milk("Milk", 150.0, 10);  // Overloaded constructor 
    milk.display();  // Abstraction: Call public method 
     
    Product bread;  // Default constructor 
    bread.setName("Bread");  // Setter 
    bread.setPrice(50.0); 
    bread.setStock(20); 
    bread.display(); 
     
    // Create Sale object 
    Sale sale1(milk, 5);  // Overloaded constructor, uses getters/setters internally 
    sale1.display(); 
     
    // End of main: Destructors called automatically (Lesson 5) 
    return 0; 
} 