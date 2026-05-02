#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Note: To run this, you must have a file named "data.txt" 
    // containing: Name1;Age1;City1;Name2;Age2;City2;
    
    ifstream file("test.txt");

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    string line;
    
    // This loop reads segment by segment until it hits a ';'
    while (getline(file, line, ';')) { 
        cout << "Read segment: " << line << endl;
    }

    file.close();
    return 0;
}