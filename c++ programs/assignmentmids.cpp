#include <iostream>

using namespace std;

// Function prototypes
void add(float a, float b);
void subtract(float a, float b);
void multiply(float a, float b);
void divide(float a, float b);

int main() {
    float num1, num2;
    char operation;

    // Input two numbers
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;

    // Ask for the operation
    cout << "Choose an operation (+, -, *, /): ";
    cin >> operation;

    // Perform the operation based on user input
    switch (operation) {
        case '+':
            add(num1, num2);
            break;
        case '-':
            subtract(num1, num2);
            break;
        case '*':
            multiply(num1, num2);
            break;
        case '/':
            divide(num1, num2);
            break;
        default:
            cout << "Invalid operation!" << endl;
            break;
    }

    return 0; // Indicate that the program ended successfully
}

// Function definitions
void add(float a, float b) {
    cout << "Result: " << (a + b) << endl;
}

void subtract(float a, float b) {
    cout << "Result: " << (a - b) << endl;
}

void multiply(float a, float b) {
    cout << "Result: " << (a * b) << endl;
}

void divide(float a, float b) {
    if (b != 0) {
        cout << "Result: " << (a / b) << endl;
    } else {
        cout << "Error: Division by zero!" << endl;
    }
}