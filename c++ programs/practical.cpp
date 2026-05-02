#include <iostream>
using namespace std;

int main() {
    int number;
    int smallest = 0; 

    cout << "Enter a series of integers (-99 to end input):" << endl;

    while (true) {
        cin >> number; 

        if (number == -1) {
            break;
        }
        if (number < smallest) {
            smallest = number;
        }
    }
    if (smallest == -1) {
        cout << "No valid numbers were entered." << endl;
    } else {
        cout << "The largest number entered is: " << smallest << endl;
    }

    return 0;
}
