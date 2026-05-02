#include <iostream>

// This line brings all names from the standard namespace (std) into the current scope.
// This allows us to use 'cout' and 'cin' directly instead of 'std::cout' and 'std::cin'.
using namespace std;

// This class represents a Complex Number (e.g., 3 + 4i)
class Complex {
private:
    double real; // The number part (e.g., 3)
    double imag; // The imaginary part (e.g., 4)

public:
    // 1. Constructor: Sets initial values when an object is created.
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}

    // 2. Display Function: A simple way to print the complex number.
    void display() const {
        // We now use 'cout' directly instead of 'std::cout'
        cout << real;
        if (imag >= 0) {
            cout << " + " << imag << "i";
        } else {
            // If imaginary part is negative, e.g., 3 - 4i
            cout << " - " << (-imag) << "i";
        }
        cout << "\n";
    }

    // --- OPERATOR OVERLOADING ---

    // 3. Operator Overloading for ADDITION (+)
    // This allows us to write c3 = c1 + c2;
    // Rule for addition: (a + bi) + (c + di) = (a + c) + (b + d)i
    Complex operator+(const Complex& other) const {
        // Create a new Complex number to store the result
        Complex result;
        
        // Add the real parts
        result.real = real + other.real;
        
        // Add the imaginary parts
        result.imag = imag + other.imag;
        
        // Return the new complex number
        return result;
    }

    // 4. Operator Overloading for SUBTRACTION (-)
    // This allows us to write c3 = c1 - c2;
    // Rule for subtraction: (a + bi) - (c + di) = (a - c) + (b - d)i
    Complex operator-(const Complex& other) const {
        Complex result;
        
        // Subtract the real parts
        result.real = real - other.real;
        
        // Subtract the imaginary parts
        result.imag = imag - other.imag;
        
        return result;
    }

    // 5. Operator Overloading for MULTIPLICATION (*)
    // This allows us to write c3 = c1 * c2;
    // Rule for multiplication: (a + bi) * (c + di) = (ac - bd) + (ad + bc)i
    Complex operator*(const Complex& other) const {
        Complex result;
        
        // Real part calculation: (a*c) - (b*d)
        result.real = (real * other.real) - (imag * other.imag);
        
        // Imaginary part calculation: (a*d) + (b*c)
        result.imag = (real * other.imag) + (imag * other.real);
        
        return result;
    }
};

// Main function to demonstrate the overloaded operators
int main() {
    // Define two complex numbers:
    // C1 = 2.0 + 3.0i
    Complex c1(2.0, 3.0); 
    // C2 = 1.0 + 4.0i
    Complex c2(1.0, 4.0);

    cout << "--- Complex Number Arithmetic ---\n";
    
    cout << "First Number (C1): ";
    c1.display();

    cout << "Second Number (C2): ";
    c2.display();
    cout << "---------------------------------\n";

    // 1. Addition Demonstration (C3 = C1 + C2)
    // C3 = (2.0 + 1.0) + (3.0 + 4.0)i = 3.0 + 7.0i
    Complex c_add = c1 + c2; // Calls c1.operator+(c2)
    cout << "C1 + C2 (Addition): ";
    c_add.display();

    // 2. Subtraction Demonstration (C4 = C2 - C1)
    // C4 = (1.0 - 2.0) + (4.0 - 3.0)i = -1.0 + 1.0i
    Complex c_sub = c2 - c1; // Calls c2.operator-(c1)
    cout << "C2 - C1 (Subtraction): ";
    c_sub.display();

    // 3. Multiplication Demonstration (C5 = C1 * C2)
    // C5 = (2*1 - 3*4) + (2*4 + 3*1)i
    // C5 = (2 - 12) + (8 + 3)i
    // C5 = -10.0 + 11.0i
    Complex c_mul = c1 * c2; // Calls c1.operator*(c2)
    cout << "C1 * C2 (Multiplication): ";
    c_mul.display();

    return 0;
}