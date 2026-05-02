#include <iostream>
#include <fstream>
#include <string>
#include <cstdio> // For rename and remove functions

using namespace std;

int main() {
    int r,  searchRoll;
    string name;
    float marks;
    bool found = false;

    // 1. Initial Data Entry

   ofstream outFile("long.txt");
    outFile << "101 Ali 85.5\n";
    outFile << "102 Sara 90.0\n";
    outFile << "103 John 75.0\n";
    outFile.close();

    // 2. Modification Logic
    cout << "\nEnter Roll Number to modify marks: ";
    cin >> searchRoll;

    ifstream inFile("long.txt");
    ofstream tempFile("temp.txt");

    // Read every record until the end of file
    while (inFile >> r >> name >> marks) {
        if (r == searchRoll) {
            cout << "Record found! Enter new marks: ";
            cin >> marks; // Update the marks variable
            found = true;
        }
        // Write the (possibly updated) data to temp file
        tempFile << r << " " << name << " " << marks << endl;
    }

    inFile.close();
    tempFile.close();

    // 3. Finalize: Swap files
    if (found) {
        remove("long.txt");             // Delete the old file
        rename("temp.txt", "long.txt"); // Rename temp to original name
        cout << "Record updated successfully!" << endl;
    } else {
        remove("temp.txt"); // Clean up temp file if nothing was found
        cout << "Student not found." << endl;
    }

    return 0;
}