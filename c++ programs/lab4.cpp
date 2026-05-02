#include <iostream> 
using namespace std; 
 
int main() { 
    int A[2][2], B[2][2], sum[2][2]; 
    cout << "Enter 4 elements for Matrix A:\n"; 
    for (int i = 0; i < 2; i++) 
        for (int j = 0; j < 2; j++) 
            cin >> A[i][j]; 
 
    cout << "Enter 4 elements for Matrix B:\n"; 
    for (int i = 0; i < 2; i++) 
        for (int j = 0; j < 2; j++) 
            cin >> B[i][j]; 
 
    cout << "Sum of A and B:\n"; 
    for (int i = 0; i < 2; i++) { 
        for (int j = 0; j < 2; j++) { 
            sum[i][j] = A[i][j] + B[i][j]; 
            cout << sum[i][j] << " "; 
        } 
        cout << endl; 
    } 

    int det= A[0][0]*A[1][1] - A[0][1]*A[1][0];
    cout<<"DETERMINENT OF THE MATRIX A IS:"<<det;
    return 0; 
} 
