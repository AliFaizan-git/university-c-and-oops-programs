#include <iostream>
#include <vector>
#include <iomanip> // For formatting output

// Use the standard namespace
using namespace std;

// Define the size of the matrix for simplicity
const int SIZE = 3;

// This class represents a fixed-size 3x3 Matrix
class Matrix {
private:
    // Use a 2D array (vector of vectors) to store the matrix elements
    double data[SIZE][SIZE];

public:
    // 1. Constructor: Initializes all elements to zero (default)
    Matrix() {
        for (int i = 0; i < SIZE; ++i) {
            for (int j = 0; j < SIZE; ++j) {
                data[i][j] = 0.0;
            }
        }
    }

    // 2. Set Value Function: Helper to set a specific element
    void setValue(int row, int col, double val) {
        if (row >= 0 && row < SIZE && col >= 0 && col < SIZE) {
            data[row][col] = val;
        }
    }

    // 3. Display Function: A clear way to print the matrix.
    void display() const {
        // Set precision for clean output
        cout << fixed << setprecision(1); 
        for (int i = 0; i < SIZE; ++i) {
            cout << "|";
            for (int j = 0; j < SIZE; ++j) {
                cout << setw(5) << data[i][j]; // Use setw for alignment
            }
            cout << " |\n";
        }
    }

    // --- OPERATOR OVERLOADING ---

    // 4. Operator Overloading for MATRIX ADDITION (+)
    // This allows us to write M3 = M1 + M2;
    // Rule: Add elements at the same corresponding position: C[i][j] = A[i][j] + B[i][j]
    Matrix operator+(const Matrix& other) const {
        Matrix result; // Create a new matrix for the result

        // Loop through all rows and columns
        for (int i = 0; i < SIZE; ++i) {
            for (int j = 0; j < SIZE; ++j) {
                // Add the corresponding elements from the current matrix (this->data) 
                // and the other matrix (other.data)
                result.data[i][j] = this->data[i][j] + other.data[i][j];
            }
        }
        return result;
    }

    // 5. Operator Overloading for MATRIX SUBTRACTION (-)
    // This allows us to write M3 = M1 - M2;
    // Rule: Subtract elements at the same corresponding position: C[i][j] = A[i][j] - B[i][j]
    Matrix operator-(const Matrix& other) const {
        Matrix result; // Create a new matrix for the result

        // Loop through all rows and columns
        for (int i = 0; i < SIZE; ++i) {
            for (int j = 0; j < SIZE; ++j) {
                // Subtract the corresponding elements
                result.data[i][j] = this->data[i][j] - other.data[i][j];
            }
        }
        return result;
    }
    
    // Note: Matrix Multiplication (*) is more complex and has been omitted for 'easy logic'.
};

// Main function to demonstrate the overloaded operators
int main() {
    // --- Setup Matrix 1 (M1) ---
    Matrix m1; 
    // M1 = | 1.0  2.0  3.0 |
    //      | 4.0  5.0  6.0 |
    //      | 7.0  8.0  9.0 |
    double vals1[] = {1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.0, 8.0, 9.0};
    for(int r = 0; r < SIZE; ++r) {
        for(int c = 0; c < SIZE; ++c) {
            m1.setValue(r, c, vals1[r * SIZE + c]);
        }
    }
    
    // --- Setup Matrix 2 (M2) ---
    Matrix m2;
    // M2 = | 9.0  8.0  7.0 |
    //      | 6.0  5.0  4.0 |
    //      | 3.0  2.0  1.0 |
    double vals2[] = {9.0, 8.0, 7.0, 6.0, 5.0, 4.0, 3.0, 2.0, 1.0};
    for(int r = 0; r < SIZE; ++r) {
        for(int c = 0; c < SIZE; ++c) {
            m2.setValue(r, c, vals2[r * SIZE + c]);
        }
    }

    cout << "--- 3x3 Matrix Arithmetic with Operator Overloading ---\n\n";
    
    cout << "Matrix 1 (M1):\n";
    m1.display();

    cout << "\nMatrix 2 (M2):\n";
    m2.display();
    cout << "\n-------------------------------------------------------\n";

    // 1. Addition Demonstration (M_Add = M1 + M2)
    // Result: All elements are 10.0
    Matrix m_add = m1 + m2; // Calls m1.operator+(m2)
    cout << "M1 + M2 (Addition Result):\n";
    m_add.display();

    // 2. Subtraction Demonstration (M_Sub = M2 - M1)
    // Result: Symmetric difference
    Matrix m_sub = m2 - m1; // Calls m2.operator-(m1)
    cout << "\nM2 - M1 (Subtraction Result):\n";
    m_sub.display();

    return 0;
}