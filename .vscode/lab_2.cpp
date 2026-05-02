#include <iostream>
#include <string>

using namespace std;

// Book Class (Lessons 1-6)
class Book
{
private:
    string title;
    string author;
    int copies;

public:
    // Default Constructor (Lesson 5)
    Book() : title("Unknown"), author("Unknown"), copies(0)
    {
        cout << "Default constructor called.\n";
    }

    // Overloaded Constructor (Lesson 5)
    Book(string t, string a, int c) : title(t), author(a), copies(c)
    {
        cout << "Overloaded constructor for " << title << ".\n";
    }

    // Destructor (Lesson 5)
    ~Book()
    {
        cout << "Destructor for " << title << ".\n";
    }

    // Inline Function (Lesson 6)
    inline void display()
    {
        cout << "Book: " << title << " by " << author << ", Copies: " << copies << "\n";
    }

    // Function Overloading (Lesson 6)
    void updateCopies(int newCopies) { copies = newCopies; } // One param

    void updateCopies(int add, bool isAdd)
    { // Overloaded
        if (isAdd)
            copies += add;
        else
            copies -= add;
    }

    // Getters/Setters (Lesson 4)
    string getTitle() { return title; }
    void setTitle(string t)
    {
        if (!t.empty())
            title = t;
    }

    string getAuthor() { return author; }
    void setAuthor(string a)
    {
        if (!a.empty())
            author = a;
    }

    int getCopies() { return copies; }
    void setCopies(int c)
    {
        if (c >= 0)
            copies = c;
    }
};

// Library Class (Lessons 8, 10 Preview)
class Library
{
private:
    Book books[5]; // Array of objects (Lesson 8), Composition (Lesson 10)
    int numBooks;

public:
    Library() : numBooks(0) {} // Default constructor

    void addBook(Book b)
    { // Create/use object in other class
        if (numBooks < 5)
            books[numBooks++] = b; // Memberwise assignment (Lesson 9 preview)
    }

    void displayAll()
    {
        for (int i = 0; i < numBooks; ++i)
            books[i].display();
    }
};

// Example main function for testing the In-Lab code
int main()
{
    Book b1("OOP C++", "Tony Gaddis", 15);
    Book b2("Math Book", "Ali", 10);

    Library lib;
    lib.addBook(b1);
    lib.addBook(b2);

    cout << "\n--- Library Contents ---\n";
    lib.displayAll();

    b1.updateCopies(12);      // Single parameter call
    b2.updateCopies(5, true); // Overloaded call

    cout << "\n--- After Update ---\n";
    lib.displayAll();

    return 0;
}
