#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream inFile("student22.txt");
    int id;
    string name;
    float marks;

cout << "Student Records:\n";
while (inFile >> id >> name >> marks) {
cout << id << " " << name << " " << marks << endl;
}
inFile.close();
return 0;
}
#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream outFile("student.txt");
    int id;
    string name;

 float marks;
 cout << "Enter ID, Name, Marks: ";    cin >> id >> name >> marks;
outFile << id << " " << name << " " << marks << endl;   
 outFile.close();
    cout << "Sequential file created.\n";
return 0;
}