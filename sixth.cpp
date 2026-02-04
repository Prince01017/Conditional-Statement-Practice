#include <iostream>
using namespace std;

int main() {
    int magicNumber = 42;  // The magic number
    int guess;

    cout << "Welcome to the Magic Number Game!" << endl;
    cout << "I have a magic number in mind. Try to guess it!" << endl;
    cout << "Enter your guess: ";
    cin >> guess;

    if (guess < magicNumber) {
        cout << "Too low!" << endl;
    } else if (guess > magicNumber) {
        cout << "Too high!" << endl;
    } else {
        cout << "Congratulations! You guessed the magic number correctly!" << endl;
    }

    return 0;
}
