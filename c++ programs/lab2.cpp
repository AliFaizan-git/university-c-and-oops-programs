#include <iostream> 
using namespace std; 

void printArray(int a[], int size) { 
    for (int i = 0; i < size; i++) { 
        cout << a[i] << " "; 
    } 
    cout << endl; 
} 

// int findMax(int a[], int size) {
//     int max = a[0];
//     for (int i = 1; i < size; i++) { 
//         if (a[i] > max) { 
//             max = a[i]; 
//         } 
//     } 
//     return max;
// }
int main() { 
    int arr[5] = {2, 4, 6, 8, 10}; 
    printArray(arr, 5); 
    cout<<"i am here";
    // int maxValue = findMax(arr, 5);
    // cout << "The maximum value in the array is: " << maxValue << endl; 

    return 0; 
}
