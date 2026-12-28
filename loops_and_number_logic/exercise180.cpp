// Approximate sin(x) using the Taylor series, with x in radians.

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){

    double value;
    int terms;

    cout << "Enter x in radians and number of terms: ";

    while (!(cin >> value >> terms) || terms < 1)
    {
        cout << "Invalid input!! Enter x and a positive number of terms: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    constexpr double PI = 3.14159265358979323846;
    value = fmod(value, 2 * PI);
    double term = value;
    double sum = term;
    for (int count = 1; count < terms; count++)
    {
        term = -term * value * value / ((2.0 * count) * (2.0 * count + 1));
        sum += term;
    }
    cout << fixed << setprecision(8);
    cout << "Approximate sin(x): " << sum << endl;

    return 0;
}
