#include <iostream>
using namespace std;

// Function to convert decimal number to binary stored in array and print it in correct order
int binaryConversion(int nmbr, int ar[], int size) {
    int i = 0;
    while (nmbr > 0 && i < size) {
        ar[i] = nmbr % 2;
        nmbr = nmbr / 2;
        i++;
    }
    cout << "Binary representation: ";
    for (int j = i - 1; j >= 0; j--) {
        cout << ar[j];
    }
    cout << endl;
    return i; // return number of binary digits
}

int main() {
    int number;
    cout << "ENTER YOUR NUMBER = ";
    cin >> number;

    const int size = 32; // enough for 32-bit integer binary representation
    int binaryArray[size] = {0};

    int numBits = binaryConversion(number, binaryArray, size);

    cout << "Number of bits in binary: " << numBits << endl;

    return 0;
}

