// Compute the sum of the harmonic series up to N terms.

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
    for (int count = 1; count <= terms; count++)
    {
        sum += 1.0 / count;
    }
    cout << fixed << setprecision(8);
    cout << "Harmonic sum: " << sum << endl;

    return 0;
}
