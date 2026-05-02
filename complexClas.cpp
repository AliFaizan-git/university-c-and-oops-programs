#include <iostream>

using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    // Simple constructor to set real and imaginary parts
    Complex(double r, double i) {
        real = r;
        imag = i;
    }

    // Function to add two complex numbers (pass by value, no reference)
    Complex add(Complex other) {
        Complex result(real + other.real, imag + other.imag);
        return result;
    }

    // Function to subtract two complex numbers (pass by value, no reference)
    Complex subtract(Complex other) {
        Complex result(real - other.real, imag - other.imag);
        return result;
    }

    // Function to display the complex number with if-else for imaginary sign
    void display() {
        cout << real;
        if (imag >= 0) {
            cout << " + " << imag << "i" << endl;
        } else {
            cout << " - " << -imag << "i" << endl;
        }
    }
};

int main() {
    // Declare two complex numbers in main, including negative values
    Complex num1(3.0, -4.0);  // Represents 3 - 4i
    Complex num2(-1.0, 2.0);  // Represents -1 + 2i

    // Perform addition and subtraction using class methods
    Complex sum = num1.add(num2);
    Complex diff = num1.subtract(num2);

    // Display the results
    cout << "Sum: ";
    sum.display();
    cout << "Difference: ";
    diff.display();

    return 0;
}
