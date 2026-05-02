#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    int copies;

public:
    Book();
    Book(string t, string a, int c);
    ~Book();

    void display() const; // Const function (Lesson 9)
    
    void updateCopies(int newCopies);
    void updateCopies(int add, bool isAdd);

    string getTitle();
    void setTitle(string t);
    string getAuthor();
    void setAuthor(string a);

    int& getCopiesRef(); // Reference to private (Lesson 8)
    void setCopies(int c);

    friend void friendDisplay(const Book& b); // Friend function (Lesson 11)
};

#endif // BOOK_H