// Count the trailing zeros in N factorial without computing the factorial.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter a non-negative integer: ";

    while (!(cin >> number) || number < 0)
    {
        cout << "Invalid input!! Enter a non-negative integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long trailingZeros = 0;
    while (number > 0)
    {
        number /= 5;
        trailingZeros += number;
    }
    cout << "Trailing zeros: " << trailingZeros << endl;

    return 0;
}
