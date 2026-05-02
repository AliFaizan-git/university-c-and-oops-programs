#include <iostream>
using namespace std;

class Algebra {
private:
    int a;
    int b;

public:
    // Constructor: Supports positive data and default value 0
    Algebra(int valA = 0, int valB = 0) {
        a = valA;
        b = valB;
    }

    // 1. Getter and Setter methods
    void setA(int val) { a = val; }
    void setB(int val) { b = val; }
    int getA() const { return a; }
    int getB() const { return b; }

    // 2. Overload stream extraction operator (>>)
    // Allows: cin >> obj;
    friend istream& operator>>(istream& input, Algebra& obj) {
        cout << "Enter a: ";
        input >> obj.a;
        cout << "Enter b: ";
        input >> obj.b;
        return input;
    }

    // Overload << for easy printing (helpful for testing)
    friend ostream& operator<<(ostream& output, const Algebra& obj) {
        output << "[" << obj.a << ", " << obj.b << "]";
        return output;
    }

    // 3. getDifferentObjects Function
    Algebra* getDifferentObjects(Algebra arr[], int size, int& newSize) {
        int count = 0;

        // Step 1: Count how many are NOT equal to the calling object (this)
        for (int i = 0; i < size; i++) {
            if (arr[i].a != this->a || arr[i].b != this->b) {
                count++;
            }
        }

        // If no "different" objects found, return NULL
        if (count == 0) {
            newSize = 0;
            return NULL;
        }

        // Step 2: Create new array and fill it
        newSize = count;
        Algebra* diffArr = new Algebra[newSize];
        int index = 0;
        for (int i = 0; i < size; i++) {
            if (arr[i].a != this->a || arr[i].b != this->b) {
                diffArr[index++] = arr[i];
            }
        }

        return diffArr;
    }
};

int main() {
    Algebra caller(10, 20); // The "Left-hand-side" object
    Algebra list[3] = { Algebra(10, 20), Algebra(10, 5), Algebra(1, 2) };

    int foundSize = 0;
    Algebra* results = caller.getDifferentObjects(list, 3, foundSize);

    if (results != NULL) {
        cout << "Found " << foundSize << " different objects:" << endl;
        for (int i = 0; i < foundSize; i++) {
            cout << results[i] << " ";
        }
        delete[] results; // Freeing dynamic memory
    } else {
        cout << "No different objects found.";
    }

    return 0;
}