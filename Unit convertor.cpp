// unit convertor
#include <iostream>
using namespace std;

int main() {
    int choice;
    float value, result;

    cout << "----- UNIT CONVERTER -----" << endl;
    cout << "1. Celsius to Fahrenheit" << endl;
    cout << "2. Fahrenheit to Celsius" << endl;
    cout << "3. Kilometres to Miles" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter temperature in Celsius: ";
            cin >> value;
            result = (value * 9 / 5) + 32;
            cout << "Temperature in Fahrenheit = " << result;
            break;

        case 2:
            cout << "Enter temperature in Fahrenheit: ";
            cin >> value;
            result = (value - 32) * 5 / 9;
            cout << "Temperature in Celsius = " << result;
            break;

        case 3:
            cout << "Enter distance in kilometres: ";
            cin >> value;
            result = value * 0.621371;
            cout << "Distance in miles = " << result;
            break;

        default:
            cout << "Invalid choice!";
    }

    return 0;
}

