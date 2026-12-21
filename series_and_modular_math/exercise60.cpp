// Compute (a * b) mod m safely for large unsigned 64-bit integers.

#include <iostream>

using namespace std;

int main(){

    unsigned long long a;
    unsigned long long b;
    unsigned long long modulus;

    cout << "Enter a, b, and positive modulus: ";

    while (!(cin >> a >> b >> modulus) || modulus == 0)
    {
        cout << "Invalid input!! Enter two non-negative numbers and a positive modulus: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    a %= modulus;
    unsigned long long result = 0;

    while (b > 0)
    {
        if (b & 1ULL) {
            if (result >= modulus - a) {
                result -= modulus - a;
            }else{
                result += a;
            }
        }

        if (a >= modulus - a) {
            a -= modulus - a;
        }else{
            a += a;
        }

        b >>= 1;
    }

    cout << "(a * b) mod m: " << result << endl;

    return 0;
}
