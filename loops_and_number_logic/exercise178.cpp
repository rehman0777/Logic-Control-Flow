// Approximate pi using N terms of the Leibniz series.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int terms;

    cout << "Enter number of terms: ";

    while (!(cin >> terms) || terms < 1)
    {
        cout << "Invalid input!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    double sum = 0;
    double sign = 1;
    for (int count = 0; count < terms; count++)
    {
        sum += sign / (2.0 * count + 1);
        sign = -sign;
    }
    cout << fixed << setprecision(10);
    cout << "Approximate pi: " << 4 * sum << endl;

    return 0;
}
