#include <iostream>

using namespace std; // Use the standard namespace

int main() {
    // Using a for loop to iterate from 1 to 10
    cout << "Number\tSquare" << endl; // Header
    cout << "-----------------" << endl;

    for (int i = 1; i <= 10; ++i) {
        int square = i * i; // Calculate the square of the number
        cout << i << "\t" << square << endl; // Print the number and its square
    }

    return 0; // Indicate that the program ended successfully
}