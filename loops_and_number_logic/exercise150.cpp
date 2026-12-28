// Compute the LCM of two non-negative integers.

#include <iostream>
#include <climits>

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

    if (firstNumber == 0 || secondNumber == 0) {
        cout << "LCM: 0" << endl;
        return 0;
    }

    long long firstValue = firstNumber;
    long long secondValue = secondNumber;
    while (secondValue != 0)
    {
        long long remainder = firstValue % secondValue;
        firstValue = secondValue;
        secondValue = remainder;
    }

    long long dividedValue = firstNumber / firstValue;
    if (dividedValue > LLONG_MAX / secondNumber) {
        cout << "LCM is too large to store" << endl;
    }else{
        cout << "LCM: " << dividedValue * secondNumber << endl;
    }

    return 0;
}
