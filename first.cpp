#include <iostream>
using namespace std;

int main() {
    int age, height;
    
    cout << "Enter Sai's age: ";
    cin >> age;
    cout << "Enter Sai's height (in cm): ";
    cin >> height;
    
    if (age >= 12 && height >= 150) {
        cout << "Sai is eligible for the ride!" << endl;
    } else {
        cout << "Sai is not eligible for the ride." << endl;
    }
    
    return 0;
}
