#include <iostream>
#include <string>
#include <fstream>
using namespace std;
// creating  globle variables
string stData, newData;
int main()
{
    string sourceFile, destinationFile;
    cout << "ENTER THE NAME OF SOURCE FILE: ";
    cin >> sourceFile;
    cout << "\n ENTER THE NAME OF DESTINATION FILE: ";
    cin >> destinationFile;
    ifstream copy(sourceFile);
    ofstream paste(destinationFile);

    while (getline(copy, stData))
    {
        newData =stData;
        paste << newData << endl;
    }
    copy.close();
    paste.close();
    return 0;
}