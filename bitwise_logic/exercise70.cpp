// Add two positive integers without using + or - operators.

#include <iostream>

using namespace std;

int main(){

    unsigned long long firstNumber;
    unsigned long long secondNumber;

    cout << "Enter two positive integers: ";

    while (!(cin >> firstNumber >> secondNumber) || firstNumber == 0 || secondNumber == 0)
    {
        cout << "Invalid input!! Enter two positive integers: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    unsigned long long sum = firstNumber;
    unsigned long long carry = secondNumber;

    while (carry != 0)
    {
        unsigned long long carryBits = sum & carry;
        sum = sum ^ carry;
        carry = carryBits << 1;
    }

    cout << "Sum: " << sum << endl;

    return 0;
}
