#include <iostream> 
using namespace std; 

int main() { 

int arr[5], sum=0;
float avg;
cout << "Enter 5 integers:\n"; 
for (int i = 0; i < 5; i++) { 
cin >> arr[i]; 
sum += arr[i];
} 

cout << "You entered:\n"; 
for (int i = 0; i < 5; i++) { 
cout << arr[i] << " "<<endl; 
} 

  int Ali = arr[0];  
    for (int i = 1; i < 5; i++) { 
        if (arr[i] > Ali) { 
            Ali = arr[i];
        } 
    } 
    cout << "The maximum number is: " << Ali << endl;
avg = sum / 5.0; 
cout << "Sum = " << sum << ", Average = " << avg;
return 0; 
}