#include <iostream>
using namespace std;

int main() {
    int age;
    double fullPrice = 20.0;
    double finalPrice;

    cout << "Enter the age: ";
    cin >> age;

    if (age < 12) {
        finalPrice = fullPrice * 0.5;  // 50% discount
        cout << "Children (50% discount)" << endl;
    } else if (age >= 60) {
        finalPrice = fullPrice * 0.7;  // 30% discount
        cout << "Senior citizen (30% discount)" << endl;
    } else {
        finalPrice = fullPrice;  // No discount
        cout << "Full price" << endl;
    }

    cout << "Full Price: ?" << fullPrice << endl;
    cout << "Final Price: ?" << finalPrice << endl;
    return 0;
}
