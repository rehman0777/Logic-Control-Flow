// Check whether a number is lucky or nearly lucky.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter a positive integer: ";

    while (!(cin >> number) || number <= 0)
    {
        cout << "Invalid number!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if (number == 4 || number == 7) {
        cout << number << " is a lucky number" << endl;
        return 0;
    }

    long long temporaryNumber = number;
    int luckyDigitCount = 0;

    while (temporaryNumber > 0)
    {
        int digit = temporaryNumber % 10;

        if (digit == 4 || digit == 7) {
            luckyDigitCount++;
        }

        temporaryNumber /= 10;
    }

    if (luckyDigitCount == 4 || luckyDigitCount == 7) {
        cout << number << " is nearly lucky" << endl;
    }else{
        cout << number << " is neither lucky nor nearly lucky" << endl;
    }

    return 0;
}
