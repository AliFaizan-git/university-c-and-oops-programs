#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"
using namespace std;

class Library {
private:
    vector<Book> books; // Vector (Lesson 8)
    int borrowLog[3][2];     // Multidimensional array (Lesson 8)

public:
    Library();
    void addBook(Book b);
    void displayAll() const; // Const function (Lesson 9)
};

#endif // LIBRARY_H
