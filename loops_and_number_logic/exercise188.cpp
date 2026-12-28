// Check if a number is the product of exactly three distinct primes.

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
    int primeCount = 0;
    bool hasRepeatedFactor = false;
    for (long long factor = 2; factor <= remaining / factor; factor++)
    {
        if (remaining % factor == 0) {
            primeCount++;
            remaining /= factor;
            if (remaining % factor == 0) {
                hasRepeatedFactor = true;
                break;
            }
        }
    }

    if (remaining > 1 && !hasRepeatedFactor) primeCount++;
    if (primeCount == 3 && !hasRepeatedFactor) {
        cout << number << " is a sphenic number" << endl;
    }else{
        cout << number << " is not a sphenic number" << endl;
    }

    return 0;
}
