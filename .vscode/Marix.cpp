#include <iostream>
using namespace std;

// Base Class
class Employee {
public:
    // Virtual function: Tells C++ to check the child class at runtime
    virtual void work() const {
        cout << "Employee is performing general duties." << endl;
    }
    
};

// Derived Class 1
class Developer : public Employee {
public:
    void work() const override { // 'override' ensures you are matching the base function
        cout << "Developer is writing code." << endl;
    }
};

// Derived Class 2
class Manager : public Employee {
public:
    void work() const override {
        cout << "Manager is assigning tasks." << endl;
    }
};
void showing_polimrph (const Employee& obj ){
    obj.work();
}

int main() {
    // 1. Create objects of different types
    Developer devObj;
    Manager mgrObj;

    // 2. Relationship: Base pointers pointing to Derived objects
    Employee* ptr1 = &devObj; 
    Employee* ptr2 = &mgrObj;

    // 3. Polymorphism in action: Same function call, different results
    cout << "Calling ptr1->work(): ";
    ptr1->work(); // Output: Developer is writing code.

    cout << "Calling ptr2->work(): ";
    ptr2->work(); // Output: Manager is assigning tasks.
    showing_polimrph(devObj);
    showing_polimrph(mgrObj);

    return 0;
}