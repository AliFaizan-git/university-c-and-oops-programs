// #include<iostream>
// using namespace std;
// int cyclecount(int n){
//     int count =1;
//     while(n!=1){
//         if(n%2==0){
//             n/=2;
//         }
//         else{
//             n=3*n+1; }
//             count ++;
//     }
//     return count;
// }
// int main(){
//     int i, j;
//     int  maxlength=0;
//     while((cin>>i>>j) != EOF){
    
//     for(int num=i ;num <=j; num++){
//         int lenght= cyclecount(num);
//         if(lenght>maxlength){
//             maxlength=lenght;
//         }
       
//     }
//      cout<<i<<" "<<j<<" "<< maxlength<<endl;
// }

// }

#include <iostream>
using namespace std;

int cycleLength(int n) {
    int length = 1; // Start with 1 to count the initial value
    while (n != 1) {
        if (n % 2 == 0) {
            n /= 2;
        } else {
            n = 3 * n + 1;
        }
        length++;
    }
    return length;
}

int findMaxCycleLength(int i, int j) {
    int maxCycleLength = 0;
    for (int num = i; num <= j; num++) {
        int length = cycleLength(num);
        if(length>maxCycleLength){
            maxCycleLength=length;
        }
    }
    return maxCycleLength;
}

int main() {
    int i, j;
    
    while (cin >> i >> j) { // Read input pairs until EOF
        // Ensure i is less than or equal to j
        if (i > j) {
            int temp=i;
            i=j;
            j=temp;
        }
        
        int maxLength = findMaxCycleLength(i, j);
        cout << i << " " << j << " " << maxLength << endl;
    }
    
    return 0;
}
