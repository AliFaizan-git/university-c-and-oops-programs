#include <iostream>
using namespace std;

int main() {
    double purchaseAmount;
    int age;
    char isMember; // 'Y' for Yes, 'N' for No
    double discount = 0;
    double finalAmount;

    // Input from user
    cout << "Enter your total purchase amount: $";
    cin >> purchaseAmount;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Are you a member? (Y/N): ";
    cin >> isMember;

    // Check eligibility for discount
    if ((purchaseAmount > 100) && (age >= 18 || isMember == 'Y' || isMember == 'y')) {
        if (purchaseAmount > 200) {
            discount = purchaseAmount * 0.20; // 20% discount
        } else if (purchaseAmount > 150) {
            discount = purchaseAmount * 0.15; // 15% discount
        } else {
            discount = purchaseAmount * 0.10; // 10% discount
        }
    } else {
        cout << "Sorry, you are not eligible for any discount." << endl;
    }

    // Calculate final amount
    finalAmount = purchaseAmount - discount;

    // Output results
    if (discount > 0) {
        cout << "Congratulations! You are eligible for a discount of $" << discount << endl;
        cout << "Your final amount after discount is: $" << finalAmount << endl;
    }

    return 0;
}