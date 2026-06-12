#include <iostream>
#include <string>
#include <cctype>

using namespace std;

void convertFromCelsius(double c) {
    double f = (c * 9.0 / 5.0) + 32.0;
    double k = c + 273.15;
    cout << c << " degrees Celsius is equal to:\n";
    cout << "- " << f << " degrees Fahrenheit\n";
    cout << "- " << k << " Kelvin\n";
}

void convertFromFahrenheit(double f) {
    double c = (f - 32.0) * 5.0 / 9.0;
    double k = c + 273.15;
    cout << f << " degrees Fahrenheit is equal to:\n";
    cout << "- " << c << " degrees Celsius\n";
    cout << "- " << k << " Kelvin\n";
}

void convertFromKelvin(double k) {
    if (k < 0) {
        cout << "Error: Temperature cannot be below absolute zero (0 K).\n";
        return;
    }
    double c = k - 273.15;
    double f = (c * 9.0 / 5.0) + 32.0;
    cout << k << " Kelvin is equal to:\n";
    cout << "- " << c << " degrees Celsius\n";
    cout << "- " << f << " degrees Fahrenheit\n";
}

int main() {
    double temp;
    char unit;

    cout << "=== Temperature Conversion Program ===\n";
    cout << "Enter the temperature value: ";
    if (!(cin >> temp)) {
        cout << "Invalid input. Please enter a valid numerical value.\n";
        return 1;
    }

    cout << "Enter the original unit of measurement (C for Celsius, F for Fahrenheit, K for Kelvin): ";
    cin >> unit;

    unit = toupper(unit);

    cout << "\n"; // Add a newline for better formatting

    switch (unit) {
        case 'C':
            convertFromCelsius(temp);
            break;
        case 'F':
            convertFromFahrenheit(temp);
            break;
        case 'K':
            convertFromKelvin(temp);
            break;
        default:
            cout << "Invalid unit. Please enter C, F, or K.\n";
            return 1;
    }

    return 0;
}
