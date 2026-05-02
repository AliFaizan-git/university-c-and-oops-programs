#include <iostream>
using namespace std;

int search(int arr[], int size, int key) {
    int count =0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            count++;
        }
    }
    if(count>0){
        return count;
    }
    else{
        return -1;
    }
}

int main() {
    int arr[] = {4, 7, 9, 4, 5, 9, 9};
    int size = sizeof(arr) ;
    int key;
    cout<<"enter key "<<endl;
    cin>>key;

    int occ = search(arr, size, key);
    if (occ != -1) {
        cout << "number of occurences " << occ << endl;
    } else {
        cout << "Key not found." << endl;
    }

    return 0;
}
