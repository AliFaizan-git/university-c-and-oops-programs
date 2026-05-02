#include <iostream>
#include <string.h>

using namespace std; // Use the standard namespace

// Define a structure for student information
struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main() {
    // Create an array of Student structures
    struct Student students[5];

    // Input student information
    for (int i = 0; i < 5; i++) {
        cout << "Enter roll number for student " << (i + 1) << ": ";
        cin >> students[i].rollNumber;
        cout << "Enter name for student " << (i + 1) << ": ";
        cin >> students[i].name;
        cout << "Enter marks for student " << (i + 1) << ": "<<endl;
        cin >> students[i].marks;
    }

    // Display student information
    cout << "\nStudent Information:\n";
    for (int i = 0; i < 5; i++) {
        cout << "Roll Number: " << students[i].rollNumber << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Marks: " << students[i].marks << endl << endl;
    }

    // Find the student with the highest marks
    int highestMarksIndex = 0;
    for (int i = 0; i < 5; i++) {
        if (students[i].marks > students[highestMarksIndex].marks) {
            highestMarksIndex = i;
        }
    }

    cout << "Student with the highest marks:\n";
    cout << "Roll Number: " << students[highestMarksIndex].rollNumber << endl;
    cout << "Name: " << students[highestMarksIndex].name << endl;
    cout << "Marks: " << students[highestMarksIndex].marks << endl;

    return 0;
}
