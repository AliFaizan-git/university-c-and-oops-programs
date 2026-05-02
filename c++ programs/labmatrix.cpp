#include<iostream>
using namespace std;

int main() { 
int matrix[3][2]; 

cout << "Enter 6 elements:\n"; 
    for (int r = 0; r < 3; r++) { 
        for (int c = 0; c < 2; c++) { 
           cout<<"a"<<r<<c<<":";
            cin >> matrix[r][c]; 
        } 
    } 

    cout << "Matrix is:\n"; 
    for (int r = 0; r < 3; r++) { 
        for (int c = 0; c< 2; c++) { 
            cout << matrix[r][c] << " "; 
        } 
        cout << endl; 
    } 
       cout << "TRANSPOSE OF Matrix is:\n"; 
    for (int c = 0; c < 2; c++) { 
        for (int r = 0; r< 3; r++) { 
            cout << matrix[r][c] << " "; 
        } 
        cout << endl; 
    } 
    return 0; 
}