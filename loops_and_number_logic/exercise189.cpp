// Check if a number is a Kaprekar number.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter a positive integer (up to 3037000499): ";

    while (!(cin >> number) || number < 1 || number > 3037000499LL)
    {
        cout << "Invalid input!! Enter a number from 1 to 3037000499: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long square = number * number;
    long long temporary = number;
    long long divisor = 1;
    while (temporary > 0)
    {
        divisor *= 10;
        temporary /= 10;
    }

    long long leftPart = square / divisor;
    long long rightPart = square % divisor;
    if (leftPart + rightPart == number) {
        cout << number << " is a Kaprekar number" << endl;
    }else{
        cout << number << " is not a Kaprekar number" << endl;
    }

    return 0;
}
