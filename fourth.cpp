#include <iostream>
using namespace std;

int main() {
    int temperature;
    cout << "Enter the temperature (in Celsius): ";
    cin >> temperature;

    string status;
    if (temperature < 0) {
        status = "Freezing";
    } else if (temperature <= 10) {
        status = "Very Cold";
    } else if (temperature <= 20) {
        status = "Cold";
    } else if (temperature <= 30) {
        status = "Warm";
    } else {
        status = "Hot";
    }

    cout << "Temperature Status: " << status << endl;
    return 0;
}
