#include <iostream>

// Use the standard namespace to simplify code (cout instead of std::cout)
using namespace std;

// This class represents a 3D Vector (e.g., 2i + 3j + 4k)
class Vector3D {
private:
    double i; // The component along the X-axis (i)
    double j; // The component along the Y-axis (j)
    double k; // The component along the Z-axis (k)

public:
    // 1. Constructor: Sets the initial values for the vector components.
    Vector3D(double val_i = 0.0, double val_j = 0.0, double val_k = 0.0) 
        : i(val_i), j(val_j), k(val_k) {}

    // 2. Display Function: A clear way to print the vector in (xi, yj, zk) format.
    void display() const {
        cout << "(" << i << "i, " << j << "j, " << k << "k)";
        cout << "\n";
    }

    // --- OPERATOR OVERLOADING --- //

    // 3. Operator Overloading for VECTOR ADDITION (+)
    // This allows us to write V3 = V1 + V2;
    // Rule for addition: (i1, j1, k1) + (i2, j2, k2) = (i1+i2, j1+j2, k1+k2)
    Vector3D operator+(const Vector3D& other) const {
        // Create a new Vector3D to hold the result
        Vector3D result;
        
        // Add i-components
        result.i = i + other.i;
        
        // Add j-components
        result.j = j + other.j;
        
        // Add k-components
        result.k = k + other.k;
        
        // Return the resulting vector
        return result;
    }

    // 4. Operator Overloading for VECTOR SUBTRACTION (-)
    // This allows us to write V3 = V1 - V2;
    // Rule for subtraction: (i1, j1, k1) - (i2, j2, k2) = (i1-i2, j1-j2, k1-k2)
    Vector3D operator-(const Vector3D& other) const {
        // Create a new Vector3D to hold the result
        Vector3D result;
        
        // Subtract i-components
        result.i = i - other.i;
        
        // Subtract j-components
        result.j = j - other.j;
        
        // Subtract k-components
        result.k = k - other.k;
        
        // Return the resulting vector
        return result;
    }
};

// Main function to demonstrate the overloaded operators
int main() {
    // Define two 3D vectors:
    // V1 = 2i + 3j + 4k
    Vector3D v1(2.0, 3.0, 4.0); 
    
    // V2 = 5i + 1j + 2k
    Vector3D v2(5.0, 1.0, 2.0);

    cout << "--- 3D Vector Arithmetic ---\n";
    
    cout << "First Vector (V1): ";
    v1.display();

    cout << "Second Vector (V2): ";
    v2.display();
    cout << "-------------------------------\n";

    // 1. Addition Demonstration (V3 = V1 + V2)
    // V3 = (2+5)i + (3+1)j + (4+2)k = 7i + 4j + 6k
    Vector3D v_add = v1 + v2; // Calls v1.operator+(v2)
    cout << "V1 + V2 (Addition): ";
    v_add.display();

    // 2. Subtraction Demonstration (V4 = V2 - V1)
    // V4 = (5-2)i + (1-3)j + (2-4)k = 3i - 2j - 2k
    Vector3D v_sub = v2 - v1; // Calls v2.operator-(v1)
    cout << "V2 - V1 (Subtraction): ";
    v_sub.display();

    return 0;
}