// Calculate Euler's totient function for a positive integer.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter a positive integer: ";

    while (!(cin >> number) || number < 1)
    {
        cout << "Invalid input!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long remaining = number;
    long long totient = number;
    for (long long factor = 2; factor <= remaining / factor; factor++)
    {
        if (remaining % factor == 0) {
            totient -= totient / factor;
            while (remaining % factor == 0)
            {
                remaining /= factor;
            }
        }
    }

    if (remaining > 1) {
        totient -= totient / remaining;
    }
    cout << "Euler's totient: " << totient << endl;

    return 0;
}
