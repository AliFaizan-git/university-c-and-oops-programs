#include "Book.h"
#include <iostream>
using namespace std;

Book::Book() : title("Unknown"), author("Unknown"), copies(0) {
    cout << "Default.\n";
}

Book::Book(string t, string a, int c) : title(t), author(a), copies(c) {
    cout << "Overloaded.\n";
}

Book::~Book() {
    cout << "Destructor.\n";
}

 void Book::display() const {
    cout << "Book: " << title << " by " << author << ", Copies: " << copies << "\n";
}

// Inline implementation for brevity (per lesson)
void Book::updateCopies(int newCopies) { copies = newCopies; }
void Book::updateCopies(int add, bool isAdd) { if (isAdd) copies += add; else copies -= add; }
string Book::getTitle() { return title; }
void Book::setTitle(string t) { if (!t.empty()) title = t; }
string Book::getAuthor() { return author; }
void Book::setAuthor(string a) { if (!a.empty()) author = a; }
void Book::setCopies(int c) { if (c >= 0) copies = c; }


int& Book::getCopiesRef() { return copies; } // Reference to private

void friendDisplay(const Book& b) {
    cout << "Friend access: " << b.title << "\n"; // Accessing private member
}