// Find the prime factorization of a positive integer.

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
    cout << "Prime factorization: ";
    if (number == 1) {
        cout << "1 has no prime factors";
    }

    for (long long divisor = 2; divisor <= remaining / divisor; divisor++)
    {
        if (remaining % divisor == 0) {
            int exponent = 0;
            while (remaining % divisor == 0)
            {
                remaining /= divisor;
                exponent++;
            }
            cout << divisor << "^" << exponent << " ";
        }
    }

    if (remaining > 1) {
        cout << remaining << "^1";
    }
    cout << endl;

    return 0;
}
