#include <iostream>

using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    Rectangle(double l = 0, double w = 0) : length(l), width(w) {}

    // Binary + using traditional temporary object
    Rectangle operator+(const Rectangle& other) {
        Rectangle temp; // 1. Create temporary object
        temp.length = this->length + other.length; // 2. Perform addition
        temp.width = this->width + other.width;
        return temp; // 3. Return the result
    }

    // Binary - using traditional temporary object
    Rectangle operator-(const Rectangle& other) {
        Rectangle temp;
        temp.length = this->length - other.length;
        temp.width = this->width - other.width;
        return temp;
    }

    // Unary ++ (Prefix)
    // Traditionally, prefix modifies the object and returns it
    Rectangle operator++() {
        this->length = this->length + 1;
        this->width = this->width + 1;
        return *this;
    }

    // Unary - (Negation) using temporary object
    Rectangle operator-() {
        Rectangle temp;
        temp.length = -this->length;
        temp.width = -this->width;
        return temp;
    }

    void display() {
        cout << "Length: " << length << ", Width: " << width << endl;
    }
};

int main() {
    Rectangle r1(15, 10), r2(5, 3), r3;

    cout << "r1: "; r1.display();
    cout << "r2: "; r2.display();

    // Binary subtraction
    r3 = r1 - r2;
    cout << "\nAfter r3 = r1 - r2:" << endl;
    r3.display();
    

    // Unary negation
    Rectangle r4 = -r1;
    cout << "\nAfter r4 = -r1:" << endl;
    r4.display();
    r1.display();

    return 0;
}