// Check if a number is a happy number.

#include <iostream>

using namespace std;

long long sumOfDigitSquares(long long number){
    long long sum = 0;
    while (number > 0)
    {
        int digit = number % 10;
        sum += digit * digit;
        number /= 10;
    }
    return sum;
}

int main(){

    long long number;

    cout << "Enter a positive integer: ";

    while (!(cin >> number) || number < 1)
    {
        cout << "Invalid input!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long currentNumber = number;
    bool seenNumbers[1540] = {};

    currentNumber = sumOfDigitSquares(currentNumber);

    while (currentNumber != 1 && !seenNumbers[currentNumber])
    {
        seenNumbers[currentNumber] = true;
        currentNumber = sumOfDigitSquares(currentNumber);
    }

    if (currentNumber == 1) {
        cout << number << " is a happy number" << endl;
    }else{
        cout << number << " is not a happy number" << endl;
    }

    return 0;
}
