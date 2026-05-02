#include <iostream>
using namespace std;

class Rational {
private:
    float a;
    float b;

public:
    // Constructor with default values set to -1
    Rational(float valA = -1, float valB = -1) {
        a = valA;
        b = valB;
    }

    // 1. Setter and Getter methods
    void setA(float val) { a = val; }
    void setB(float val) { b = val; }
    float getA() const { return a; }
    float getB() const { return b; }

    // 2. Overload stream insertion operator (<<)
    // This allows us to use: cout << object;
    friend ostream& operator<<(ostream& output, const Rational& obj) {
        output << "(" << obj.a << ", " << obj.b << ")";
        return output;
    }

    // 3. getSameObjects Function
    Rational* getSameObjects(Rational arr[], int size, int &newSize) {
        int count = 0;

        // First pass: Count how many objects match the calling object (this)
        for (int i = 0; i < size; i++) {
            if (arr[i].a == this->a && arr[i].b == this->b) {
                count++;
            }
        }

        // If no matches found
        if (count == 0) {
            newSize = 0;
            return NULL;
        }

        // Second pass: Create a new array and fill it with matching objects
        newSize = count;
        Rational* resultArr = new Rational[newSize];
        int index = 0;
        for (int i = 0; i < size; i++) {
            if (arr[i].a == this->a && arr[i].b == this->b) {
                resultArr[index++] = arr[i];
            }
        }

        return resultArr;
    }
};

int main() {
    // Creating some Rational objects
    Rational r1(2.5, 3.5); // The "calling" object
    Rational list[4] = { Rational(2.5, 3.5), Rational(1.0, 1.0), Rational(2.5, 3.5), Rational(0.5, 0.5) };

    int foundSize = 0;
    Rational *matches = r1.getSameObjects(list, 4, foundSize);

    cout << "Original Object: " << r1 << endl;
    cout << "Matches found: " << foundSize << endl;

    if (matches != NULL) {
        for (int i = 0; i < foundSize; i++) {
            cout << "Match " << i + 1 << ": " << matches[i] << endl;
        }
        delete[] matches; // Always clean up dynamic memory!
    }

    return 0;
}