// #include<iostream>
// using namespace std;
// int main()
// {
//     for(int i = 5; i >= 1; i--){  // Changed to decrement from 5 down to 0
//         for(int c=5; c>i; c--){
//             cout<<" ";
//         }
//         for(int j = 1; j <=i; j++){  // Print i stars
//             cout <<j;
//         }
//         cout << endl;
//     }
//     return 0;

/*#include<iostream>
#include<string.h>
using namespace std;
string monthname(int n){
switch(n){
    case 1: return "j";
}  
}
int main(){
    int n;
  string name [10];
    cout<<"enter month number ";
    cin>>n;
strcpy(name,);
 
 return 0;
}*/

/* #include <iostream>
#include <string>

using namespace std;

string monthName(int month) {
    switch (month) {
        case 1: return "January";
        case 2: return "February";
        case 3: return "March";
        case 4: return "April";
        case 5: return "May";
        case 6: return "June";
        case 7: return "July";
        case 8: return "August";
        case 9: return "September";
        case 10: return "October";
        case 11: return "November";
        case 12: return "December";
        default:
            cout << "Error: Input must be an integer between 1 and 12." << endl;
            return ""; // Return an empty string for invalid input
    }
}

int main() {
    int month;
    cout << "Enter a month number (1-12): ";
    cin >> month;

    string monthNameResult = monthName(month);
    if (!monthNameResult.empty()) {
        cout << "The month is: " << monthNameResult << endl;
    }

    return 0;
}*/

#include <iostream>
using namespace std;

// void mirrorBinary(int arr[], int size) {
//     // Swap elements from both ends moving towards the center
//     for(int i = 0, j = size - 1; i < j; i++, j--) {
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//     }
    
//     // Print the reversed array
//     for(int i = 0; i < size; i++) {
//         cout << "Value at index " << i << " is: " << arr[i] << endl;
//     }
// }

int main() {
    int arr[3] = {10, 15, 20};
    int *ptr1, *ptr2, *ptr3;
    ptr1=arr;
    ptr2=arr+1;
    ptr3=arr+2;
    *ptr2=6;
    ptr2=ptr3;
    *ptr2=4;
    ++(*ptr1);
    for(int i=0; i<3; i++)
    cout<<arr[i]<<" ";

    cout<<endl;

    ++ptr1;
    *ptr1=14;

      for(int i=0; i<3; i++)
    cout<<arr[i]<<" ";

    cout<<endl;
    // // cout<<*ptr1<<"\t"<<*ptr2<<"\t"<<*ptr3<<endl;
    // cout << "Original array:" << endl;
    // for(int i = 0; i < 5; i++) {
    //     cout << "Value at index " << i << " is: " << arr[i] << endl;
    // }
    
    // cout << "Values after reversing:" << endl;
    // mirrorBinary(arr, 5);
    
    return 0;
}

