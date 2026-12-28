// Compute the GCD of two non-negative integers using the Euclidean algorithm.

#include <iostream>

using namespace std;

int main(){

    long long firstNumber, secondNumber;

    cout << "Enter two non-negative integers: ";

    while (!(cin >> firstNumber >> secondNumber) || firstNumber < 0 || secondNumber < 0)
    {
        cout << "Invalid input!! Enter two non-negative integers: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    while (secondNumber != 0)
    {
        long long remainder = firstNumber % secondNumber;
        firstNumber = secondNumber;
        secondNumber = remainder;
    }
    cout << "GCD: " << firstNumber << endl;

    return 0;
}
