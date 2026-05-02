#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;  // Protected: Accessible in derived classes, not outside
    int age;      // Protected: Same as above
public:
    Person(string n, int a) : name(n), age(a) {}
    void displayBasic() const {
        cout << "Name: " << name << endl;
    }
};

// Derived class (inherits from Person)
class Student : public Person {
private:
    int roll;
    int marks;
public:
    // Constructor calls base class constructor
    Student(string n, int a, int r, int m) : Person(n, a), roll(r), marks(m) {}

    // Can access protected 'age' from base class
    void display() const {
        displayBasic();  // Call public method from base
        cout << "Age: " << age << endl;  // Access protected 'age'
        cout << "Roll: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s("Alice", 20, 101, 85);
    s.display();  // Works: Derived class can access protected members

    // Person p("Bob", 25);  // Can't access 'age' directly here
    // cout << p.age;  // Error: 'age' is protected, not accessible outside

    return 0;
}
