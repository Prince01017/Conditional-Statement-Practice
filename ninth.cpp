#include <iostream>
using namespace std;

int main() {
    double salary;
    cout << "Enter your salary (in ?): ";
    cin >> salary;

    if (salary >= 3000) {
        cout << "Congratulations! You are eligible for the loan." << endl;
    } else {
        cout << "Sorry, you do not meet the salary requirement for the loan." << endl;
        cout << "Minimum salary required: ?3000" << endl;
    }

    return 0;
}
