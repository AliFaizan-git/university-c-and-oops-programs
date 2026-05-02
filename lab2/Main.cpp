#include "Library.h"
#include <iostream>
using namespace std;

// Re-declare friend function so it can be called in main
void friendDisplay(const Book& b);

// Function Template definition is needed in main if it's not in the header or explicitly instantiated elsewhere.
// Assuming it's in Library.cpp and we need to declare it to use it.
template <typename T>
void genericDisplay(T item);

int main() {
    Book b1("Math", "Ali", 10);
    
    Book b2 = b1; // Memberwise assignment (Lesson 9)
    
    // Template function call
    genericDisplay<string>(b1.getTitle());

    Library lib;
    lib.addBook(b1);
    lib.displayAll();

    // Friend function call
    friendDisplay(b1);

    // Modify private member via reference (Lesson 8)
    int& ref = b1.getCopiesRef(); 
    ref = 15; 
    
    cout << "Copies after ref modification:\n";
    lib.displayAll();

    return 0;
}