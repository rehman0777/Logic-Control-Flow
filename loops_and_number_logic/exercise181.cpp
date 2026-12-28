// Compute the series 1 + 11 + 111 + ... up to N terms.

#include <iostream>
#include <climits>

using namespace std;

int main(){

    int terms;

    cout << "Enter number of terms: ";

    while (!(cin >> terms) || terms < 0)
    {
        cout << "Invalid input!! Enter a non-negative integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    unsigned long long term = 0;
    unsigned long long sum = 0;
    for (int count = 0; count < terms; count++)
    {
        if (term > (ULLONG_MAX - 1) / 10) {
            cout << "Series term is too large to store" << endl;
            return 0;
        }
        term = term * 10 + 1;
        if (sum > ULLONG_MAX - term) {
            cout << "Series sum is too large to store" << endl;
            return 0;
        }
        sum += term;
    }
    cout << "Series sum: " << sum << endl;

    return 0;
}
