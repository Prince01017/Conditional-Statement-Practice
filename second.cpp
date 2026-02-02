#include <iostream>
using namespace std;

/*Imagine Ram borrowed a book from the library but returned it late. The library has the following rule:
* If he returns the book within 5 days of the due date, the fine is ?5.
* If he returns it between 6 to 10 days late, the fine is ?10.
* If it's more than 10 days late, the fine is ?15.
Write a program to calculate the fine based on the number of late days.*/

int main() {
    int lateDays;
    cout << "Enter the number of late days: ";
    cin >> lateDays;
    int fine;

    if (lateDays <= 5) {
        fine = 5;
    } else if (lateDays <= 10) {
        fine = 10;
    } else {
        fine = 15;
    }

    cout << "The fine is: " << fine << endl;
    return 0;
}