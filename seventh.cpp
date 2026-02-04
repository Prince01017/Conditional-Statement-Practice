#include <iostream>
using namespace std;

int main() {
    double purchaseAmount;
    double discountPercent = 0;
    double finalPrice;

    cout << "Enter the purchase amount (in ?): ";
    cin >> purchaseAmount;

    if (purchaseAmount >= 3000) {
        discountPercent = 30;
    } else if (purchaseAmount >= 2000) {
        discountPercent = 20;
    } else if (purchaseAmount >= 1000) {
        discountPercent = 10;
    }

    double discountAmount = (purchaseAmount * discountPercent) / 100;
    finalPrice = purchaseAmount - discountAmount;

    cout << "Original Price: ?" << purchaseAmount << endl;
    cout << "Discount: " << discountPercent << "%" << endl;
    cout << "Discount Amount: ?" << discountAmount << endl;
    cout << "Final Price: ?" << finalPrice << endl;

    return 0;
}
