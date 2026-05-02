#include <iostream>
using namespace std;

int main() {
    const double MIN_PURCHASE = 100.0;
    const double DISCOUNT_10 = 0.10;
    const double DISCOUNT_15 = 0.15;
    const double DISCOUNT_20 = 0.20;

    double purchaseAmount;
    int age;
    char isMember;

    // Input from user
    cout << "Enter your total purchase amount: $";
    cin >> purchaseAmount;

    if (purchaseAmount < MIN_PURCHASE) {
        cout << "Sorry, you are not eligible for any discount." << endl;
        return 0;
    }

    cout << "Enter your age: ";
    cin >> age;

    cout << "Are you a member? (Y/N): ";
    cin >> isMember;

    // Check eligibility for discount
    if (age >= 18 || isMember == 'Y' || isMember == 'y') {
        double discount;

        if (purchaseAmount > 200) {
            discount = purchaseAmount * DISCOUNT_20;
        } else if (purchaseAmount > 150) {
            discount = purchaseAmount * DISCOUNT_15;
        } else {
            discount = purchaseAmount * DISCOUNT_10;
        }

        double finalAmount = purchaseAmount - discount;

        cout << "Congratulations! You are eligible for a discount of $" << discount << endl;
        cout << "Your final amount after discount is: $" << finalAmount << endl;
    } else {
        cout << "Sorry, you are not eligible for any discount." << endl;
    }

    return 0;
}
