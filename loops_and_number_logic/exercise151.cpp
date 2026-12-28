// Check if two non-negative integers are co-prime.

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

    if (firstNumber == 1) {
        cout << "Numbers are co-prime" << endl;
    }else{
        cout << "Numbers are not co-prime" << endl;
    }

    return 0;
}
