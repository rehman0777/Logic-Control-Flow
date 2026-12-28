// Find all twin prime pairs up to N.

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

    cout << "Enter a positive integer: ";

    while (!(cin >> number) || number < 1)
    {
        cout << "Invalid input!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    cout << "Twin prime pairs:" << endl;
    for (int candidate = 2; candidate <= number - 2; candidate++)
    {
        if (isPrime(candidate) && isPrime(candidate + 2)) {
            cout << "(" << candidate << ", " << candidate + 2 << ")" << endl;
        }
    }

    return 0;
}
