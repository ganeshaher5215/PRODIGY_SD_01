#include <iostream>
#include <iomanip>
#include <cctype>
using namespace std;

double cToF(double c) { return (c * 9.0/5.0) + 32.0; }
double cToK(double c) { return c + 273.15; }
double fToC(double f) { return (f - 32.0) * 5.0/9.0; }
double fToK(double f) { return (f - 32.0) * 5.0/9.0 + 273.15; }
double kToC(double k) { return k - 273.15; }
double kToF(double k) { return (k - 273.15) * 9.0/5.0 + 32.0; }

int main() {
    double temp;
    char unit;

    cout << "=== Temperature Conversion Program (C++) ===\n";
    cout << "Enter temperature value: ";
    cin >> temp;
    cout << "Enter the unit (C/F/K): ";
    cin >> unit;
    unit = toupper(unit);

    cout << fixed << setprecision(2);

    switch (unit) {
        case 'C':
            cout << temp << "°C = " << cToF(temp) << "°F\n";
            cout << temp << "°C = " << cToK(temp) << " K\n";
            break;
        case 'F':
            cout << temp << "°F = " << fToC(temp) << "°C\n";
            cout << temp << "°F = " << fToK(temp) << " K\n";
            break;
        case 'K':
            cout << temp << " K = " << kToC(temp) << "°C\n";
            cout << temp << " K = " << kToF(temp) << "°F\n";
            break;
        default:
            cout << "Invalid unit! Please enter C, F, or K.\n";
    }

    return 0;
}
