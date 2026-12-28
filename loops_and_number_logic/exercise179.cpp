// Approximate e^x using the first N Taylor series terms.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double value;
    int terms;

    cout << "Enter x and number of terms: ";

    while (!(cin >> value >> terms) || terms < 1)
    {
        cout << "Invalid input!! Enter x and a positive number of terms: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    double sum = 1;
    double term = 1;
    for (int count = 1; count < terms; count++)
    {
        term = term * value / count;
        sum += term;
    }
    cout << fixed << setprecision(8);
    cout << "Approximate e^x: " << sum << endl;

    return 0;
}
