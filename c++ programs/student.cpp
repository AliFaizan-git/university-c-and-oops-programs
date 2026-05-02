#include <stdio.h>
#include <string.h>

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
        printf("Enter roll number for student %d: ", i + 1);
        scanf("%d", &students[i].rollNumber);
        printf("Enter name for student %d: ", i + 1);
        scanf("%s", students[i].name);
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &students[i].marks);
    }

    // Display student information in table format
    printf("\nStudent Information:\n");
    printf("%-15s %-20s %-10s\n", "Roll Number", "Name", "Marks");
    printf("--------------------------------------------------\n");
    for (int i = 0; i < 5; i++) {
        printf("%-15d %-20s %-10.2f\n", students[i].rollNumber, students[i].name, students[i].marks);
    }

    // Find the student with the highest marks
    int highestMarksIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].marks > students[highestMarksIndex].marks) {
            highestMarksIndex = i;
        }
    }

    // Display the student with the highest marks
    printf("\nStudent with the highest marks:\n");
    printf("Roll Number: %d\n", students[highestMarksIndex].rollNumber);
    printf("Name: %s\n", students[highestMarksIndex].name);
    printf("Marks: %.2f\n", students[highestMarksIndex].marks);

 return 0;
}
