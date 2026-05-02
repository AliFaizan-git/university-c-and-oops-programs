#include <iostream>
using namespace std;

int main() {
    double item1, item2, item3, item4, item5;
    double total, discount = 0, finalTotal;

    cout << "Enter the price of item 1: ";
    cin >> item1;
    cout << "Enter the price of item 2: ";
    cin >> item2;
    cout << "Enter the price of item 3: ";
    cin >> item3;
    cout << "Enter the price of item 4: ";
    cin >> item4;
    cout << "Enter the price of item 5: ";
    cin >> item5;

    total = item1 + item2 + item3 + item4 +item5;

    if(total > 200){
        discount = total * 0.20;
    }
    // Apply discount if total is above $100
    if (total > 100) {
        discount = total * 0.10; // 10% discount
    }
 
    finalTotal = total - discount;

    cout << "Total before discount: $" << total << endl;
    cout << "Discount applied: $" << discount << endl;
    cout << "Final total: $" << finalTotal << endl;

    return 0;
}