// Check if the digit sum of a number's square equals the number.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter a non-negative integer (up to 3037000499): ";

    while (!(cin >> number) || number < 0 || number > 3037000499LL)
    {
        cout << "Invalid input!! Enter a number from 0 to 3037000499: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long square = number * number;
    long long digitSum = 0;
    while (square > 0)
    {
        digitSum += square % 10;
        square /= 10;
    }

    if (digitSum == number) {
        cout << number << " is a neon number" << endl;
    }else{
        cout << number << " is not a neon number" << endl;
    }

    return 0;
}
