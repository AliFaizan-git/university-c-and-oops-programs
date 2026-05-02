#include "Library.h"
#include <iostream>
using namespace std;

Library::Library() {}

void Library::addBook(Book b) {
    books.push_back(b);
}

void Library::displayAll() const {
    for (const auto& b : books) b.display();
}

// Function Template (Lesson 7) - placed in .cpp as per document's structure
template <typename T>
void genericDisplay(T item) {
    cout << "Generic: " << item << "\n";
}
// Explicitly instantiate template for types used in main, or keep in header if needed globally.
template void genericDisplay<string>(string); 
template void genericDisplay<int>(int); 