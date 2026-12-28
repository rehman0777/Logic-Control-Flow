// Express an even integer greater than 2 as the sum of two primes.

#include <iostream>

using namespace std;

bool isPrime(int number){
    if (number < 2) {
        return false;
    }

    for (int divisor = 2; divisor <= number / divisor; divisor++)
    {
        if (number % divisor == 0) {
            return false;
        }
    }
    return true;
}

int main(){

    int number;

    cout << "Enter an even integer greater than 2: ";

    while (!(cin >> number) || number <= 2 || number % 2 != 0)
    {
        cout << "Invalid input!! Enter an even integer greater than 2: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    for (int firstPrime = 2; firstPrime <= number / 2; firstPrime++)
    {
        int secondPrime = number - firstPrime;
        if (isPrime(firstPrime) && isPrime(secondPrime)) {
            cout << number << " = " << firstPrime << " + " << secondPrime << endl;
            return 0;
        }
    }
    cout << "No prime pair found" << endl;

    return 0;
}
